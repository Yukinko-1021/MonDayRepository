#pragma once


#include<array>

//定数
namespace Config
{
	//カードの設定（トランプのカードが1～13まであるようにする）
	constexpr int ACE_RANK_ONE = 1;
	constexpr int JACK_RANK = 11;
	constexpr int QUEEN_RANK = 12;
	constexpr int KING_RANK = 13;

	//トランプのカードの数字の最小値と最大値
	constexpr int CARD_RANK_MIN = 1;
	constexpr int CARD_RANK_MAX = 13;

	//Aカードは１点か11点のどちらかにする
	constexpr int ACE_POINT_ONE = 1;
	constexpr int ACE_POINT_ELEVEN = 11;

	//顔のカード（ジャック、クイーン、キングは一律10点にする）
	constexpr int FACE_CARD_POINT = 10;

	//山札の設定
	constexpr int SUIT_COUNT = 4;                                 //SUIT = 柄（スペード、クラブ、ダイヤ、ハート）
	constexpr int CARD_COUNT_PER_SUIT = 13;                       //各柄のカードの枚数
	constexpr int DECK_SIZE = SUIT_COUNT * CARD_COUNT_PER_SUIT;

	//マークの名前
	inline constexpr std::array<const char*, SUIT_COUNT> SUIT_NAME = {
		"ハート","ダイヤ","クラブ","スペード"
	};

	//ゲーム設定
	constexpr int INITTAL_HAND_COUNT = 2;                         //ゲーム開始時の手札の枚数（2枚）
	constexpr int BLACKJACK_POINT = 21;                           //バーストまでの上限ポイント（21ポイントまで）

	//ディーラーのカードを引く条件数値
	constexpr int DEALER_DRAW_LIMIT = 16;                         //ディーラーが16点以上になった時点でカードは引かなくなる（16点未満はカードを引き続ける）

	//プレイヤーの入力
	constexpr int CHOICE_HIT = 1;                                 //プレイヤーがカードを引くか選択する際に1を選べばカードを１枚山札から引く
	constexpr int CHOICE_STAND = 0;                               //プレイヤーがカードを引くか選択する際に０を選べばカードを引かずにステイする

	//初期チップ数
	constexpr int START_CHIP_COUNT = 20;

	//ブラックジャック（21ポイント）で勝利したら2.5倍のチップを還元
	constexpr int BLACKJACK_PAYOUT_RATE = 2.5;

	//通常勝利で2倍のチップを還元
	constexpr int NORMAL_PAYOUT_RATE = 2;

}