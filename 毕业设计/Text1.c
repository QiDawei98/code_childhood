#include <reg51.h>
#include <string.h>

#define uchar unsigned char
#define uint  unsigned int
//DS1302地址定义
#define ds1302_sec_add			0x80		//秒数据地址
#define ds1302_min_add			0x82		//分数据地址
#define ds1302_hr_add			0x84		//时数据地址
#define ds1302_date_add			0x86		//日数据地址
#define ds1302_month_add		0x88		//月数据地址
#define ds1302_day_add			0x8a		//星期数据地址
#define ds1302_year_add			0x8c		//年数据地址
#define ds1302_control_add		0x8e		//控制数据地址
#define ds1302_charger_add		0x90 					 
#define ds1302_clkburst_add		0xbe

//1602
sbit RS = P3^0;      
sbit E = P3^2;      
//DS1302引脚定义,可根据实际情况自行修改端口定义
sbit RST=P1^3;
sbit IO=P1^2;
sbit SCK=P1^1;
//调时间的
sbit op = P1^7;
sbit plus = P1^6;
sbit minus = P1^5;
//ds18b20
sbit DQ=P1^4;//ds18b20数据线
//water
sbit water = P3^7;
sbit YL_69 = P3^3;

//1602
void lcd_init(void);  
void w_com(unsigned char com); 
void w_data(unsigned char dat);
//***********
void edit_operation_mode(void);
void edit_time(int i);
//1302
void Delay_xms(uint x);
void ds1302_init(void);
void ds1302_write_byte(uchar addr, uchar d);
uchar ds1302_read_byte(uchar addr);
void ds1302_write_time(void);
void ds1302_read_time(void);
//ds18b20
void Delay_xus(uint x);
void ds1820rst();
uchar ds1820rd();
void ds1820wr(uchar wdata);
void read_temp(void);

int operation_mode = 0;
int i;
int year_buf;
int days_in_months[12] = {0x31, 0x28, 0x31, 0x30, 0x31, 0x30, 0x31, 0x31, 0x30, 0x31, 0x30, 0x31};
char s1[] = "edit year";
char s2[] = "edit month";
char s3[] = "edit date";
char s4[] = "edit hour";
char s5[] = "edit minute";
char s6[] = "WATERING!!!";
//初始时间定义
uchar time_buf[8] = {0x20,0x19,0x05,0x10,0x11,0x45,0x00,0x05}; // year_high year_low month date hour minute second week
uchar sec_buf=0;  //秒缓存
uchar sec_flag=0; //秒标志位
uint tvalue;//温度值
uchar tflag;//温度正负标志

void main(void)
{ 
 	Delay_xms(50);//等待系统稳定
 	ds1302_init(); //DS1302初始化
 	Delay_xms(10);

	lcd_init();
	read_temp();
	Delay_xms(1000);

 	ds1302_write_time(); //写入初始值
 
	lcd_init();

 	EA = 1;
	EX1 = 1;
	IT1 = 1;
	
 	for(;;) {
		if(operation_mode == 0) {
			ds1302_read_time();
		
			w_com(0x80);
			w_data('1' - 1 + time_buf[0] / 16);
			w_data('1' - 1 + time_buf[0] % 16);
			w_data('1' - 1 + time_buf[1] / 16);
			w_data('1' - 1 + time_buf[1] % 16);
			w_data(' ');
			w_data('1' - 1 + time_buf[2] / 16);
			w_data('1' - 1 + time_buf[2] % 16);
			w_data(' ');
			w_data('1' - 1 + time_buf[3] / 16);
			w_data('1' - 1 + time_buf[3] % 16);

			w_com(0x80 + 0x40);
			w_data('1' - 1 + time_buf[4] / 16);
			w_data('1' - 1 + time_buf[4] % 16);
			w_data(' ');
			w_data('1' - 1 + time_buf[5] / 16);
		    w_data('1' - 1 + time_buf[5] % 16);

			w_data(' ');
			w_data(' ');
			w_data(' ');
			read_temp();
		   	if(tflag == 1)
			w_data('-');
			while(tvalue == 850);  //不要管，这是调试用的。
			if((tvalue/1000) != 0)
				w_data((tvalue/1000)+'0');
			if((tvalue%1000/100) != 0)
				w_data((tvalue%1000/100)+'0');
			w_data((tvalue%100/10)+'0');
			w_data('.');
			w_data((tvalue%10)+'0');
			w_data(0xdf);
			w_data('C');
			w_data(' ');

			edit_operation_mode();
 	    }
		else if(operation_mode == 1) {  
			w_com(0x80);
			for(i = 0; i < strlen(s1); i++) 
				w_data(s1[i]);
            w_com(0x80 + 0x40);
			w_data('1' - 1 + time_buf[0] / 16);
			w_data('1' - 1 + time_buf[0] % 16);
			w_data('1' - 1 + time_buf[1] / 16);
			w_data('1' - 1 + time_buf[1] % 16);
			
        	year_buf = time_buf[0] / 16 * 1000 + time_buf[0] % 16 * 100 + time_buf[1] / 16 * 10 + time_buf[1] % 16;
	
	        if(plus == 0) {
		      Delay_xms(5);
		      while(plus == 0);
	          year_buf++;
	        }

	        if(minus == 0 && year_buf != 0) {
		       Delay_xms(5);
		       while(minus == 0);
	           year_buf--;
	        } 
		   	
			if (year_buf == 10000) 
				year_buf = 9999;
	
            time_buf[0] = year_buf / 1000 * 16 + year_buf / 100 % 10;
            time_buf[1] = year_buf / 10 % 10 * 16 + year_buf % 10;           

			ds1302_write_time();
		
			edit_operation_mode();
	   }
	   else if(operation_mode == 2) {  
        	w_com(0x80);
			for(i = 0; i < strlen(s2); i++) 
				w_data(s2[i]);
            w_com(0x80 + 0x40);
			w_data('1' - 1 + time_buf[2] / 16);
			w_data('1' - 1 + time_buf[2] % 16);
			
			edit_time(2);		  
			
			if (time_buf[2] == 0x00)
				time_buf[2] = 0x01;
			else if (time_buf[2] == 0x13)
				time_buf[2] = 0x12;
			
			ds1302_write_time();
		
			edit_operation_mode();
	   }
	   else if(operation_mode == 3) {  
        	w_com(0x80);
			for(i = 0; i < strlen(s3); i++) 
				w_data(s3[i]);
            w_com(0x80 + 0x40);
			w_data('1' - 1 + time_buf[3] / 16);
			w_data('1' - 1 + time_buf[3] % 16);
			
			edit_time(3);
			
		    year_buf = time_buf[0] / 16 * 1000 + time_buf[0] % 16 * 100 + time_buf[1] / 16 * 10 + time_buf[1] % 16;
			if (((year_buf % 4 == 0 && year_buf % 100 != 0) || (year_buf % 400 == 0)) && (time_buf[2] == 0x02)) {
				if (time_buf[3] == 0x30)
					time_buf[3] = 0x29;
				else if (time_buf[3] == 0x29)
					goto END;
				else if (time_buf[3] == 0x00)
					time_buf[3] = 0x01;
			}		
			else {
				if(time_buf[3] == days_in_months[time_buf[2] / 16 * 10 + time_buf[2] % 16 - 1] + 1) 
					time_buf[3] = days_in_months[time_buf[2] / 16 * 10 + time_buf[2] % 16 - 1];
                else if (time_buf[3] == 0x00)
                	time_buf[3] = 0x01;    
		    }  
            
            END:
			
			ds1302_write_time();
		
			edit_operation_mode();                                                                                  
	   }
	   else if(operation_mode == 4) {  
        	w_com(0x80);
			for(i = 0; i < strlen(s4); i++) 
				w_data(s4[i]);
            w_com(0x80 + 0x40);
			w_data('1' - 1 + time_buf[4] / 16);
			w_data('1' - 1 + time_buf[4] % 16);
			
			edit_time(4);
			
			if (time_buf[4] == 0x25)
				time_buf[4] = 0x24;
			
			ds1302_write_time();
		
			edit_operation_mode();
	   }
	   else if(operation_mode == 5) {  
        	w_com(0x80);
			for(i = 0; i < strlen(s5); i++) 
				w_data(s5[i]);
            w_com(0x80 + 0x40);
			w_data('1' - 1 + time_buf[5] / 16);
			w_data('1' - 1 + time_buf[5] % 16);
			
			edit_time(5);
			
			if (time_buf[5] == 0x60)
				time_buf[5] = 0x59;
			
			ds1302_write_time();
	
			edit_operation_mode();
		}
	}
}

//功能:延时1毫秒
//入口参数:x
//出口参数:无
//说明:晶振为12M
void Delay_xms(uint x)
{
  uint i,j;
  for(i=0;i<x;i++)
    for(j=0;j<112;j++);
}

//DS1302初始化函数
void ds1302_init(void) 
{
	RST=0;			//RST脚置低
	SCK=0;			//SCK脚置低
}

//向DS1302写入一字节数据
void ds1302_write_byte(uchar addr, uchar d) 
{
	uchar i;
	RST=1;					//启动DS1302总线	
	//写入目标地址：addr
	addr = addr & 0xFE;   //最低位置零，寄存器0位为0时写，为1时读
	for (i = 0; i < 8; i ++) {
		if (addr & 0x01) {
			IO=1;
			}
		else {
			IO=0;
			}
		SCK=1;      //产生时钟
		SCK=0;
		addr = addr >> 1;
		}	
	//写入数据：d
	for (i = 0; i < 8; i ++) {
		if (d & 0x01) {
			IO=1;
			}
		else {
			IO=0;
			}
		SCK=1;    //产生时钟
		SCK=0;
		d = d >> 1;
		}
	RST=0;		//停止DS1302总线
}

//从DS1302读出一字节数据
uchar ds1302_read_byte(uchar addr) {

	uchar i,temp;	
	RST=1;					//启动DS1302总线
	//写入目标地址：addr
	addr = addr | 0x01;    //最低位置高，寄存器0位为0时写，为1时读
	for (i = 0; i < 8; i ++) {
		if (addr & 0x01) {
			IO=1;
			}
		else {
			IO=0;
			}
		SCK=1;
		SCK=0;
		addr = addr >> 1;
		}	
	//输出数据：temp
	for (i = 0; i < 8; i ++) {
		temp = temp >> 1;
		if (IO) {
			temp |= 0x80;
			}
		else {
			temp &= 0x7F;
			}
		SCK=1;
		SCK=0;
		}	
	RST=0;					//停止DS1302总线
	return temp;
}

//向DS302写入时钟数据
void ds1302_write_time(void) 
{
	ds1302_write_byte(ds1302_control_add,0x00);			//关闭写保护 
	ds1302_write_byte(ds1302_sec_add,0x80);				//暂停时钟 
	//ds1302_write_byte(ds1302_charger_add,0xa9);	    //涓流充电 
	ds1302_write_byte(ds1302_year_add,time_buf[1]);		//年 
	ds1302_write_byte(ds1302_month_add,time_buf[2]);	//月 
	ds1302_write_byte(ds1302_date_add,time_buf[3]);		//日 
	ds1302_write_byte(ds1302_hr_add,time_buf[4]);		//时 
	ds1302_write_byte(ds1302_min_add,time_buf[5]);		//分
	ds1302_write_byte(ds1302_sec_add,time_buf[6]);		//秒
	ds1302_write_byte(ds1302_day_add,time_buf[7]);		//周 
	ds1302_write_byte(ds1302_control_add,0x80);			//打开写保护     
}
//从DS302读出时钟数据
void ds1302_read_time(void)  
{
	time_buf[1]=ds1302_read_byte(ds1302_year_add);		//年 
	time_buf[2]=ds1302_read_byte(ds1302_month_add);		//月 
	time_buf[3]=ds1302_read_byte(ds1302_date_add);		//日 
	time_buf[4]=ds1302_read_byte(ds1302_hr_add);		//时 
	time_buf[5]=ds1302_read_byte(ds1302_min_add);		//分 
	time_buf[6]=(ds1302_read_byte(ds1302_sec_add))&0x7f;//秒，屏蔽秒的第7位，避免超出59
	time_buf[7]=ds1302_read_byte(ds1302_day_add);		//周 	
}

void lcd_init(void)
{
   w_com(0x38);         
   w_com(0x0c);          
   w_com(0x01);          
   w_com(0x06);          
   w_com(0x80);          
}

void w_data(unsigned char dat)
{
   RS = 1;              
   P2 = dat;            
   Delay_xms(5);          
   E = 1;               
   Delay_xms(5);          
   E = 0;               
}

void w_com(unsigned char com)
{
   RS = 0;                
   P2 = com;              
   Delay_xms(5);            
   E = 1;                 
   Delay_xms(5);            
   E = 0;                 
}

void edit_operation_mode(void)
{
	if(op == 0) {
		Delay_xms(5);
		while(op == 0);
		operation_mode++;
		operation_mode = operation_mode % 6;
		w_com(0x01);          
	}
	          
}
void edit_time(int i)
{
	int time;
	time = time_buf[i] / 16 * 10 + time_buf[i] % 16;
	
	if(plus == 0) {
		Delay_xms(5);
		while(plus == 0);
	    time++;
	}

	if(minus == 0 && time != 0) {
		Delay_xms(5);
		while(minus == 0);
	    time--;
	} 
	
	time_buf[i] = time / 10 * 16 + time % 10;
}

void Delay_xus(uint x)//延时1微秒
{
   while(x--);
}

void ds1820rst()/*ds1820复位*/
{ 
 uchar x=0;
 DQ = 1;          //DQ复位
 Delay_xus(4); //延时
 DQ = 0;          //DQ拉低
 Delay_xus(100); //精确延时大于480us
 DQ = 1;          //拉高
 Delay_xus(40); 
} 

uchar ds1820rd()/*读数据*/
{ 
 uchar i=0;
 uchar dat = 0;
 for(i=8;i>0;i--)
  {   
   DQ = 0; //给脉冲信号
   dat>>=1;
   DQ = 1; //给脉冲信号
   if(DQ)
   dat|=0x80;
   Delay_xus(10);
  }
  return(dat);
}

void ds1820wr(uchar wdata)/*写数据*/
{
 uchar i=0;
 for (i=8; i>0; i--)
  {
   DQ = 0;
   DQ = wdata&0x01;
   Delay_xus(10);
   DQ = 1;
   wdata>>=1;
  }
}

void read_temp(void)/*读取温度值并转换*/
{
 uchar a,b;
 ds1820rst();    
 ds1820wr(0xcc);//*跳过读序列号*/
 ds1820wr(0x44);//*启动温度转换*/
 ds1820rst();    
 ds1820wr(0xcc);//*跳过读序列号*/ 
 ds1820wr(0xbe);//*读取温度*/ 
 a=ds1820rd();
 b=ds1820rd();
 tvalue=b;
 tvalue<<=8;
 tvalue=tvalue|a;
 if(tvalue<0x0fff)
  tflag=0;
 else
  {
   tvalue=~tvalue+1;
   tflag=1;
  }
 tvalue=tvalue*(0.625);//温度值扩大10倍，精确到1位小数
}

void watering() interrupt 2
{
	while (YL_69 == 0){
		w_com(0x01);
		water = 0;
		w_com(0x80);
		for(i = 0; i < strlen(s6); i++) 
			w_data(s6[i]);
		Delay_xms(5000);
	}

	w_com(0x01);
	water = 1;
}

	
