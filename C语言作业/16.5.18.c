typedef enum {EMPTY, PAWN, ROOK, KNIGHT, BISHOP, KING} Piece;
typedef enum {WHITE, BLACK} Color;
typedef struct {
	Piece piece;
	Color color;
} Square;

