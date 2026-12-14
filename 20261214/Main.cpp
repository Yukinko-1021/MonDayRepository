#include "Game.h"
#include <iostream>

int main()
{
    // ゲーム管理インスタンスの生成
    Game blackjackGame;

    // ブラックジャックの実行
    blackjackGame.StartGame();

    // コンソールがすぐに閉じないように入力を待つ（必要に応じて）
    std::cout << "\nエンターキーを押すと終了します...";
    std::cin.get();

    return 0;
}