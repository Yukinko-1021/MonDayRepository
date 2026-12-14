#pragma once
#include<vector>
#include<memory>
class Card;

class Deck
{
private:
	std::vector<std::unique_ptr<Card>> cards;
public:
	//デッキ生成
	void CreateDeck();
	//カードを引く
	std::unique_ptr<Card> DrawCard();
	//引いたカードの数値
	int GetCardCount();
};
