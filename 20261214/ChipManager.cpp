#include "ChipManager.h"

int ChipManager::GetChips() const
{
	return chips;
}

int ChipManager::GetBetChips() const
{
	return betChips;
}

void ChipManager::Bet(int amount)
{
	betChips = amount;
	chips -= amount;
}

void ChipManager::RewardChips(int amount)
{
	chips += amount;
	betChips = 0;
}

void ChipManager::LostBet()
{
	betChips = 0;
}