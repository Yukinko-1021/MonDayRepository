#pragma once

#include<string>

class Card
{
private:
	std::string name;
	//点数
	int point;
	//カードがエース（A）かどうか
	bool isAce;

public:
	//コンストラクタ
	Card(const std::string& name, int point, bool isAce);
	//デストラクタ
	~Card();
	//表示
	void Display() const;
	//ポイントの取得
	int GetPoint() const;
	//エースカードを取得
	bool GetIsAce() const;

};

