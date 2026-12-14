#pragma once
#include "Player.h"
class Delaer : public Player
{
public:
	//カードを引くかどうか（16点以下はカードを引かせるから）
	bool ShouldDrawCard() const;

};