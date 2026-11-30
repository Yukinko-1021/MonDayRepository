#pragma once

#include<iostream>
#include<string>
class Enemy
{
private:
	std::string name;
	int hp;

public:
	//コンストラクタ(生成）
	Enemy(const std::string& name, int hp) : name(name), hp(hp)
	{
		std::cout << name << "が現れた。" << std::endl;
	}

	//デストラクタ（破棄）
	~Enemy()
	{
		std::cout << name << "は破棄された。" << std::endl;
	}




};

