#pragma once

#include"Config.h"
class ChipManager
{
private:
	//開始時の所持チップ
	int chips = Config::START_CHIP_COUNT;
	//掛けるチップ枚数
	int betChips = 0;

public:
	int GetChips() const;
	int GetBetChips() const;

	//チップを賭ける
	void Bet(int amount);
	//チップを受け取る（清算）
	void RewardChips(int amount);
	//負けたらチップを没収
	void LostBet();

};

