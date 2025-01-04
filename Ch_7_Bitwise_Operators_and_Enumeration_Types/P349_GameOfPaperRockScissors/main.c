#include "p_r_s.h"

int main(void){
	outcome result;
	int  win_cnt = 0, lose_cnt = 0, tie_cnt = 0;
	p_r_s player_choice, machine_choice;

	srand(time (NULL)); /* seed the random number generator */
	prn_instructions();
	while ((player_choice = selection_by_player()) != quit)
		switch (player_choice){
		case paper:
		case rock:
		case scissors:
			machine_choice = selection_by_machine();
			result = compare(player_choice, machine_choice);
			report_and_tabulate(result, &win_cnt, &lose_cnt,
								&tie_cnt);
			break;
		case game:
			prn_game_status(win_cnt, lose_cnt, tie_cnt);
			break;
		case instructions:
			prn_instructions();
			break;
		case help:
			prn_help();
			break;
		default:
			printf("\nPROGRAMMER ERROR: Cannot get to here!\n\n");
			exit(1);
		}
	prn_game_status(win_cnt, lose_cnt, tie_cnt);
	prn_final_status(win_cnt, lose_cnt);
	return 0;
}
//gcc compare.c main.c p_r_s.c p_r_s.h report.c selection.c