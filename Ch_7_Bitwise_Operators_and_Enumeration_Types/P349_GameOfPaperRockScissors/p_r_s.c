#include "p_r_s.h"

void prn_final_status(int win_cnt, int lose_cnt){
    if (win_cnt > lose_cnt)
        printf("CONGRATULATIONS - You won!\n\n");
    else if (win_cnt == lose_cnt)
        printf("A DRAW - You tied!\n\n");
    else
        printf("SORRY - You lost!\n\n");
}

void prn_game_status(int win_cnt, int lose_cnt, int tie_cnt){
    printf("\n%s\n%s%4d\n%s%4d\n%s%4d\n%s%4d\n\n", 
        "GAME STATUS:",
        "   Win:    ", win_cnt,
        "   Lose:   ", lose_cnt,
        "   Tie:    ", tie_cnt,
        "   Total:  ", win_cnt + lose_cnt + tie_cnt);
}

void prn_help(void){
    printf("\n%s\n",
        "The following characters can be used for input:\n"
        "   p   for paper\n"
        "   r   for rock\n"
        "   s   for scissors\n"
        "   g   print the game status\n"
        "   h   help, print this list\n"
        "   i   reprint the instructions\n"
        "   q   quit this game\n");
}

void prn_instructions(void){
    printf("\n%s\n", "PAPER, ROCK, SCISSORS:\n");
}

