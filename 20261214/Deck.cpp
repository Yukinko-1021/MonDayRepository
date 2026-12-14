#include "Deck.h"
#include"Config.h"
#include"Card.h"

#include<memory>
#include<algorithm>
#include<random>
#include<utility>

//デッキ生成
void Deck::CreateDeck()
{
    for (int suit = 0; suit < Config::SUIT_COUNT; suit++)
    {
        for (int rank = 1; rank <= Config::CARD_COUNT_PER_SUIT; rank++)
        {
            std::string name = Config::SUIT_NAME[suit];
            //出たカードの数字を所持ポイントにする
            int point = rank;

            bool isAce = false;

            //もし引いたカードがA(エース）、1だったら
            if (rank == Config::ACE_RANK_ONE)
            {
                name += "のA";
                point = Config::ACE_POINT_ONE;
                isAce = true;
            }
            //もし引いたカードがジャック以上（11以上）だったら
            else if (rank >= Config::JACK_RANK)
            {
                //もしジャック（J）を引いたら
                if (rank == Config::JACK_RANK)
                {
                    name += "のJ";
                }
                //もしクイーン（Q）を引いたら
                else if (rank == Config::QUEEN_RANK)
                {
                    name += "のQ";
                }
                //もしキング（K）を引いたら
                else if (rank == Config::KING_RANK)
                {
                    name += "のK";
                }
                //絵柄のカード（J,Q,K)はすべて10ポイントにする
                point = Config::FACE_CARD_POINT;
            }
            //どれにも当てはまらない場合（2～9のカード）
            else
            {
                name += "の" + std::to_string(rank);
            }
            //手札の最後尾側に追加していく
            cards.push_back(std::make_unique<Card>(name, point,isAce));
        }
    }

    std::random_device rd;
    std::mt19937 engine(rd());
    std::shuffle(cards.begin(), cards.end(), engine);
}

//山札からカードを引く
std::unique_ptr<Card> Deck::DrawCard()
{
    //もし山札にカードがなかったら
    if (cards.empty())
    {
        //空っぽだと返す
        return nullptr;
    }

    auto card = std::move(cards.back());
    cards.pop_back();
    return card;
}

int Deck::GetCardCount()
{
    return  static_cast<int>(cards.size());
}