#include <iostream>
#include <string>

#include "Score.h"
#include "Instruction_Soviets.h"
#include "Permit.h"
#include "Message.h"

using namespace std;

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"
#define BOLD    "\033[1m"
#define GRAY    "\033[90m"
#define BG_RED  "\033[41m"

Permit	generate_random_permit();
void	print_permit(Permit permit);
Instruction_Soviets	get_soviet_instructions(Instruction_Soviets instructions);
void print_instructions(Instruction_Soviets instructions);
void	game_start();
Message	is_there_a_message(Instruction_Soviets instructions, Message message);
Score update_score(Score score, Instruction_Soviets instructions, Permit permit, Message message);
void	print_score(Score score);
Message reset_message(Message message);
void	goulag_or_safe(Score score);
void	print_message(Message message);