#pragma once
#include"Deck.h"
#include"Delaer.h"
#include "Player.h"
class Game
{
private:
	//デッキ
	Deck deck;
	//ディーラー（相手）
	Delaer delaer;
	//プレイヤー
	Player player;

	void InitializeGame();
	//プレイヤーのターン
	void PlayerTurn();
	//ディーラーのターン
	void DelaerTurn();
	//判定
	void Juge();
public:
	//ゲーム開始
	void StartGame();
};