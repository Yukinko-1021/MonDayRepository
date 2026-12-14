#include "Game.h"
#include "Config.h"
#include "ChipManager.h"

#include<iostream>
#include<limits>

//ゲーム進行(カードを配る前に手札を空にする)
void Game::InitializeGame()
{
	//前回の手札をクリア
	player.ClearHand();
	delaer.ClearHand();

	std::cout << "===== カードを配ります =====" << std::endl;
	for (int i = 0; i < Config::INITTAL_HAND_COUNT; i++)
	{
		player.AddCard(deck.DrawCard());
		delaer.AddCard(deck.DrawCard());
	}

	player.DisplayCards();
	delaer.DisplayCards();
}

//プレイヤーのターン
void Game::PlayerTurn()
{
	std::cout << "PLAYER TURN\n";

	while (true)
	{
		int total = player.GetTotalPoint();

		if (total > Config::BLACKJACK_POINT)
		{
			std::cout << "Burst" << std::endl;
			return;
		}

		std::cout << "カードを引きますか？(1:引く, 0:引かない): ";
		std::cout << "入力:";
		int choice;
		std::cin >> choice;

		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cout << "無効な入力です。" << std::endl;
			continue;
		}

		if (choice == Config::CHOICE_HIT)
		{
			auto card = deck.DrawCard();

			if (card == nullptr)
			{
				std::cout << "山札が空です。" << std::endl;
				return;
			}
			player.AddCard(std::move(card));
			player.DisplayCards();
		}
		else if (choice == Config::CHOICE_STAND)
		{
			std::cout << "カードを引くことをやめます。\n";
			return;
		}

		else
		{
			std::cout << "数字の入力に誤りがあります。\n";
		}

	}
}

//ディーラーのターン
void Game::DelaerTurn()
{
	std::cout << "ディーラーのターンです。" << std::endl;

	while (delaer.ShouldDrawCard())
	{
		auto card = deck.DrawCard();

		if (card == nullptr)
		{
			std::cout << "山札が空です。" << std::endl;
			return;
		}
		delaer.AddCard(std::move(card));
		std::cout << "ディーラーがカードを引きました。" << std::endl;
		delaer.DisplayCards();
	}
}

//勝敗判定
void Game::Juge()
{
	int playerTotal = player.GetTotalPoint();
	int dealerTotal = delaer.GetTotalPoint();
	

	player.DisplayCards();
	delaer.DisplayCards();
	std::cout << "\n";

	//もしプレイヤーの合計点が21を超えたら
	if (playerTotal > Config::BLACKJACK_POINT)
	{
		std::cout << "プレイヤーがバーストしました。ディーラーの勝利です。" << std::endl;
	}
	//もしディーラーの合計点が21を超えたら
	else if (dealerTotal > Config::BLACKJACK_POINT)
	{
		std::cout << "ディーラーがバーストしました。プレイヤーの勝利です。" << std::endl;
	}
	//もしプレイヤーの合計点がディーラーの合計点より大きかったら（バーストなし）
	else if (playerTotal > dealerTotal)
	{
		std::cout << "プレイヤーの勝利です。" << std::endl;
	}//もしディーラーの合計点がプレイヤーの合計点より大きかったら（バーストなし）
	else if (playerTotal < dealerTotal)
	{
		std::cout << "ディーラーの勝利です。" << std::endl;
	}
	//どれにも該当しない場合（バーストもしなければ点数も同じ場合）
	else
	{
		std::cout << "引き分けです。" << std::endl;
	}
}

//ゲームスタート
void Game::StartGame()
{
	std::cout << "=============================\n";
	std::cout << "=======BLACKJACK START=======\n";
	std::cout << "=============================\n";

	//デッキ生成
	deck.CreateDeck();
	InitializeGame();
	//プレイヤーのターン
	PlayerTurn();
	if (player.GetTotalPoint() <= Config::BLACKJACK_POINT)
	{
		DelaerTurn();
	}
	//勝敗判定
	Juge();
}
