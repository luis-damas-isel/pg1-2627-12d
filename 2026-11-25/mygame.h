#include "pg/pglib.h"

// Constantes relativas ao tabuleiro
#define BOARD_WIDTH  1400
#define BOARD_HEIGHT 1200

#define N_ROWS 80
#define N_COLS 60

// Constantes relatativas às células
#define CELL_WIDTH  (BOARD_WIDTH/N_COLS)
#define CELL_HEIGHT (BOARD_HEIGHT/N_ROWS)

// Estados (status) de cada célula do tabuleiro
#define STATUS_NONE 0
#define STATUS_GREEN   (STATUS_NONE+1)
#define STATUS_YELLOW  (STATUS_GREEN+1)
#define STATUS_ORANGE  (STATUS_YELLOW+1)

#define STATUS_RED     (STATUS_ORANGE+1)

typedef struct {
	Point point;
	int status;
} CELL;


typedef CELL BOARD[N_ROWS][N_COLS];
BOARD board;  // Matriz que suporta dos dados do tabuleiro

void draw_cell(CELL cell);
void inic_board(BOARD board);
void draw_board(BOARD board);
void my_mouse_handler(MouseEvent me);
Point get_cell(int x, int y);
