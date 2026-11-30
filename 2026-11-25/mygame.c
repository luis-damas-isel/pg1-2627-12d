#include "pg/pglib.h"
#include "mygame.h"

BOARD board;  // Matriz que suporta dos dados do tabuleiro


// Desenha uma célula específica no ecrã de acordo com o seu status
void draw_cell(CELL cell){
	RGB color = c_white;
	
	switch (cell.status){
		case STATUS_GREEN: color  = c_green; break;
		case STATUS_YELLOW: color = c_yellow; break;
		case STATUS_ORANGE: color = c_orange; break;
		case STATUS_RED: color    = c_red; break;		
	}
	
	graph_rect(cell.point.x, cell.point.y, CELL_WIDTH, CELL_HEIGHT, color, true);
	graph_rect(cell.point.x, cell.point.y, CELL_WIDTH, CELL_HEIGHT, c_cyan, false);
}

// Inicializa o tabuleiro, especificando qual o status de cada célula
void inic_board(BOARD board){
    for (int row=0; row<N_ROWS; row++)
      for (int col=0; col<N_COLS; col++) // Inicializar a célula na posição (row, col) do board
      {
		  board[row][col].point.x = col * CELL_WIDTH;
		  board[row][col].point.y = row * CELL_HEIGHT;
		  board[row][col].status = STATUS_NONE;
	  }
}

// Desenha o tabuleiro usando a informação de cada célula
void draw_board(BOARD board){
    for (int row=0; row<N_ROWS; row++)
      for (int col=0; col<N_COLS; col++)
        draw_cell(board[row][col]);      
}

void my_mouse_handler(MouseEvent me){
	if (me.type != MOUSE_BUTTON_EVENT) return; 
	if (me.state != BUTTON_PRESSED) return;
	
	//printf("Mouse event (x=%d,y=%d)...\n", me.x, me.y); 
	Point coord_cell = get_cell(me.x, me.y);
	if (board[coord_cell.y][coord_cell.x].status<STATUS_RED)
		board[coord_cell.y][coord_cell.x].status++;
	draw_board(board);
}

// Devolve a coordenada (row, col) onde foi feito o click do rato
Point get_cell(int mouse_x, int mouse_y){
	Point point =  { mouse_x/CELL_WIDTH, mouse_y/CELL_HEIGHT };

	return point;
} 

int main() {
	graph_init2("My Board Game . . .", BOARD_WIDTH, BOARD_HEIGHT); // Iniciação da biblioteca

	inic_board(board);    // Inicialização dos dados de cada célula do tabuleiro
    draw_board(board);    // Desenha o tabuleiro no ecrã
    
    graph_regist_mouse_handler(my_mouse_handler);
    
	graph_start();
	return 0;
}
