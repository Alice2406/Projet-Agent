#include "secret_agent.h"

int is_conforme_soviets(Instruction_Soviets instructions, Permit permit)
{
	if (!instructions.tourism && permit.group_permit == "Tourisme" && !permit.is_approved)
		return 1;
	else if (!instructions.business && permit.group_permit == "Affaires" && !permit.is_approved)
		return 1;
	else if (!instructions.family && permit.group_permit == "Famille" && !permit.is_approved)
		return 1;
	else if (!instructions.diplomat && permit.group_permit == "Diplomate" && !permit.is_approved)
		return 1;
	else if (instructions.tourism && permit.group_permit == "Tourisme" && permit.is_approved)
		return 1;
	else if (instructions.business && permit.group_permit == "Affaires" && permit.is_approved)
		return 1;
	else if (instructions.family && permit.group_permit == "Famille" && permit.is_approved)
		return 1;
	else if (instructions.diplomat && permit.group_permit == "Diplomate" && permit.is_approved)
		return 1;
	else
		return 0;
}

int is_conforme_france(Message message, Permit permit)
{
	if (message.content != "")
	{
		if (message.content == "Tourisme" && permit.group_permit == "Tourisme" && permit.is_approved)
			return 1;
		else if (message.content == "Affaires" && permit.group_permit == "Affaires" && permit.is_approved)
			return 1;
		else if (message.content == "Diplomate" && permit.group_permit == "Diplomate" && permit.is_approved)
			return 1;
		else if (message.content == "Famille" && permit.group_permit == "Famille" && permit.is_approved)
			return 1;
		else
			return 0;
	}
	else
		return 0;
}

Score update_score(Score score, Instruction_Soviets instructions, Permit permit, Message message)
{
	if (is_conforme_soviets(instructions, permit))
		score.soviets_score += 10;
	else
		score.soviets_score -= 5;
	if (is_conforme_france(message, permit))
		score.france_score += 1;
	return (score);
}