#pragma once
#include<vector>
#include<memory>
#include"Card.h"

class Card;
class Player
{
private:
	std::vector<std::unique_ptr<Card>> hands;
public:
	//カードを追加で引く
	void AddCard(std::unique_ptr<Card> card);
	//手札を表示
	void DisplayCards() const;
	//合計ポイントを取得
	int GetTotalPoint() const;
	//ゲームごとに手札をリセット
	void ClearHand();
};