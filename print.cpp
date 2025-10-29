#include "secret_agent.h"

void	game_start()
{
    cout << endl << RED << "          +---------------------------------+" << endl << "          | " << YELLOW << "* x" << RED << "                             | " << endl << "          | Soviet Agent ++ Premium Edition | " << endl << "          |                                 |" << endl << "          +---------------------------------+" << RESET << endl << endl;
	cout << "Bienvenue, agent. Votre mission est d'infiltrer l'Union sovietique." << endl;
	cout << "Votre mission sera d'examiner et de decider des permis de sejour sur le territoire sovietique." << endl;
	cout << "Assurez-vous de prendre en compte les raisons de chaque demande de permis." << endl;
	cout << "Vous devrez gerer vos scores avec soin pour reussir." << endl;
	cout << "Bon Courage!" << endl;
}

void	print_permit(Permit permit)
{
	cout << "Nom du citoyen : " << permit.citizen_name << endl;
	cout << "Groupe de permis : " << permit.group_permit << endl;
	cout << "Raison du permis : " << permit.reason_permit << endl;
}

void print_instructions(Instruction_Soviets instructions)
{
	cout << "Instructions des Sovietiques pour les permis de sejour :" << endl;
	cout << "Tourisme : " << (instructions.tourism ? "Autorise" : "Interdit") << endl;
	cout << "Famille : " << (instructions.family ? "Autorise" : "Interdit") << endl;
	cout << "Affaires : " << (instructions.business ? "Autorise" : "Interdit") << endl;
	cout << "Diplomate : " << (instructions.diplomat ? "Autorise" : "Interdit") << endl;
}
void	print_score(Score score)
{
	cout << "Score Soviet : " << score.soviets_score << endl;
}

void	goulag_or_safe(Score score)
{
	srand(time(0));
	cout << "Les sovietiques menent l'enquete" << endl;
	int nb = rand() % 20;
	if (nb + score.france_score >= 14)
		cout << "Tu es sauve" << endl;
	else
		cout << "C'est le goulag" << endl;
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
        cout << morse_code(message.content[i]);
        i++;
    }
    cout << endl << message.morse_code << endl;
}