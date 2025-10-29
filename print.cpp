#include "secret_agent.h"

void	game_start()
{
    cout << endl << RED << "          +---------------------------------+" << endl << "          | " << YELLOW << "* x" << RED << "                             | " << endl << "          | Soviet Agent ++ Premium Edition | " << endl << "          |                                 |" << endl << "          +---------------------------------+" << RESET << endl << endl;
	cout << CYAN << "                 Bienvenue, Agent X." << endl;
	cout << "Votre mission est d'infiltrer l'Union sovietique." << endl;
	cout << "Votre mission sera d'examiner et de decider des permis de sejour sur le territoire sovietique." << endl;
	cout << "Assurez-vous de prendre en compte les raisons de chaque demande de permis." << endl;
	cout << "Vous devrez gerer vos scores avec soin pour reussir." << endl;
	cout << "                    Bon Courage!" << RESET << endl;
	cout << endl;
}

void	print_permit(Permit permit)
{
	cout << "Nom du citoyen : " << MAGENTA << permit.citizen_name << RESET << endl;
	cout << "Groupe de permis : " << MAGENTA << permit.group_permit << RESET << endl;
	cout << "Raison du permis : " << MAGENTA << permit.reason_permit << RESET << endl << endl;
}

void print_instructions(Instruction_Soviets instructions)
{
	cout << YELLOW << "Instructions des Sovietiques pour les permis de sejour :" << RESET << endl << endl;
	cout << "Tourisme : " << (instructions.tourism ? GREEN "Autorise" RESET : RED "Interdit" RESET) << endl;
	cout << "Famille : " << (instructions.family ? GREEN "Autorise" RESET : RED "Interdit" RESET) << endl;
	cout << "Affaires : " << (instructions.business ? GREEN "Autorise" RESET : RED "Interdit" RESET) << endl;
	cout << "Diplomate : " << (instructions.diplomat ? GREEN "Autorise" RESET : RED "Interdit" RESET) << endl << endl;
}
void	print_score(Score score)
{
	cout << CYAN << "Score Soviet : " << score.soviets_score << RESET << endl;
}

void	goulag_or_safe(Score score)
{
	srand(time(0));
	cout << endl << YELLOW << BOLD << "Les sovietiques menent l'enquete" << RESET << endl << endl;
	int nb = rand() % 20;
	if (nb + score.france_score >= 14)
		cout << GREEN << "Tu es sauve" << endl;
	else
		cout << RED << "GOULAG" << endl;
}

string morse_code(char x)
{
    switch (x) {
    case 'a':
        return ".-";
    case 'b':
        return "-...";
    case 'c':
        return "-.-.";
    case 'd':
        return "-..";
    case 'e':
        return ".";
    case 'f':
        return "..-.";
    case 'g':
        return "--.";
    case 'h':
        return "....";
    case 'i':
        return "..";
    case 'j':
        return ".---";
    case 'k':
        return "-.-";
    case 'l':
        return ".-..";
    case 'm':
        return "--";
    case 'n':
        return "-.";
    case 'o':
        return "---";
    case 'p':
        return ".--.";
    case 'q':
        return "--.-";
    case 'r':
        return ".-.";
    case 's':
        return "...";
    case 't':
        return "-";
    case 'u':
        return "..-";
    case 'v':
        return "...-";
    case 'w':
        return ".--";
    case 'x':
        return "-..-";
    case 'y':
        return "-.--";
    case 'z':
        return "--..";
    case 'A':
        return ".-";
    case 'B':
        return "-...";
    case 'C':
        return "-.-.";
    case 'D':
        return "-..";
    case 'E':
        return ".";
    case 'F':
        return "..-.";
    case 'G':
        return "--.";
    case 'H':
        return "....";
    case 'I':
        return "..";
    case 'J':
        return ".---";
    case 'K':
        return "-.-";
    case 'L':
        return ".-..";
    case 'M':
        return "--";
    case 'N':
        return "-.";
    case 'O':
        return "---";
    case 'P':
        return ".--.";
    case 'Q':
        return "--.-";
    case 'R':
        return ".-.";
    case 'S':
        return "...";
    case 'T':
        return "-";
    case 'U':
        return "..-";
    case 'V':
        return "...-";
    case 'W':
        return ".--";
    case 'X':
        return "-..-";
    case 'Y':
        return "-.--";
    case 'Z':
        return "--..";
    case '1':
        return ".----";
    case '2':
        return "..---";
    case '3':
        return "...--";
    case '4':
        return "....-";
    case '5':
        return ".....";
    case '6':
        return "-....";
    case '7':
        return "--...";
    case '8':
        return "---..";
    case '9':
        return "----.";
    case '0':
        return "-----";
    default:
        return "argument non valide";
    }
}

void	print_message(Message message)
{
    int i = 0;
    while (message.content[i])
    {
		if (i % 2 == 0)
			cout << CYAN;
		else
			cout << MAGENTA;
        cout << morse_code(message.content[i]);
        i++;
		cout << RESET;
    }
    cout << endl << CYAN << message.morse_code << RESET << endl;
}