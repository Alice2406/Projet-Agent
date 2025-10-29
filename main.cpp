#include "secret_agent.h"

int main()
{
	game_start();
	Score	score;
	int decision;
	Instruction_Soviets soviet_instructions;
	Message message;
	while (1)
	{
		cout << endl << "========== Jour : " << score.days << " ==========" << endl << endl;
		soviet_instructions = get_soviet_instructions(soviet_instructions);
		print_instructions(soviet_instructions);
		message = reset_message(message);
		int i = 0;
		while (i < 4)
		{
			cout << "------------------------" << endl << endl;
			cout << BOLD << "Traitement du permis de sejour numero " << i + 1 << RESET << endl << endl;
			message = is_there_a_message(soviet_instructions, message);
			if (message.has_message)
				print_message(message);
			Permit	permit = generate_random_permit();
			print_permit(permit);
			while (1)
			{
				cout << "Valider le permis de sejour ? (1 = Oui, 0 = Non) : ";
				cin >> decision;
				if (cin.fail() || decision < 0 || decision > 1) {
					cin.clear();
					cin.ignore(10000, '\n');
				}
				else
					break;
			}
			if (decision == 1)
				permit.is_approved = true;
			else
				permit.is_approved = false;
			score = update_score(score, soviet_instructions, permit, message);
			print_score(score);
			i++;
		}
		if (score.soviets_score < score.score_needed)
		{
			goulag_or_safe(score);
			return 0;
		}
		score.soviets_score = 0;
		score.days++;
		score.score_needed++;
	}
	return 0;
}