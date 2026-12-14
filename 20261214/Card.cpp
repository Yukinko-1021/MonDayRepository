#include "Card.h"
#include<iostream>

//コンストラクタ
Card::Card(const std::string& name, int point, bool isAce) : name(name), point(point)
{
	std::cout << "Cardクラスのコンストラクタが呼ばれました。" << std::endl;
}

//デストラクタ
Card::~Card()
{
	std::cout << "Cardクラスのデストラクタが呼ばれました。" << std::endl;
}

//表示
void Card::Display() const
{
	std::cout << name << "(" << point << ")" << std::endl;
}

//ポイントを取得
int Card::GetPoint() const
{
	return point;
}

//エースカードを取得
bool Card::GetIsAce() const
{
	return isAce;
}