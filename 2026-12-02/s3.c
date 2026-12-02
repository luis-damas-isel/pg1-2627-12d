#include <stdio.h>
#include "pg/pglib.h"
#include "s3.h"

  Counter counter;
  Clock game_clock;
  MsgView footer_view;
  	
// Desenha o header do jogo
void draw_header(){
	
	// Botão "New"
	Button btn_new;   // Cria o botão em memória
	bt_create(&btn_new, BUTTON_X, BUTTON_Y, BUTTON_TEXT, c_orange); // Inicializa o botão
	bt_draw(&btn_new, 1);  // Mostrar o botão na janela gráfica
	
	// Contador
	
    ct_create(&counter, COUNTER_X, COUNTER_Y, 123, COUNTER_TEXT, MEDIUM_FONT);
    ct_show(&counter);	
    	
	// Temporizador
	clk_create_cron(&game_clock, CLOCK_X, CLOCK_Y, MAX_SECS/SECS_PER_MINUTE, MAX_SECS%SECS_PER_MINUTE,
	                LARGE_CLOCK, c_black, c_white);
	clk_show(&game_clock);
}

// Desenha o footer do jogo
void draw_footer(){
  mv_create(&footer_view, FOOTER_MSG_X, FOOTER_MSG_Y, FOOTER_N_CHARS, MEDIUM_FONT, c_black, c_white);
  mv_show_text(&footer_view, "", ALIGN_LEFT);
}

void draw_board(){
}

void myTimerHandler(){
	ct_inc(&counter);
	
	int ret_clock = clk_down_tick(&game_clock); 
	if (ret_clock!=CHRON_TIMEOUT)
	  clk_show(&game_clock);
	else
      mv_show_text(&footer_view, "END OF GAME!!!", ALIGN_CENTER);	
    printf("O relogio fez click %d...\n", ret_clock);

}

int main() {
	graph_init2("MyGame: Série 3", GAME_WIDTH, GAME_HEIGHT);
    // Criar a janela
    graph_rect(0, 0, GAME_WIDTH, GAME_HEIGHT, graph_rgb(0, 96, 0), true);

    draw_header();
   
    draw_footer();    


    graph_regist_timer_handler(myTimerHandler, 1000);
	graph_start();
	return 0;
}
