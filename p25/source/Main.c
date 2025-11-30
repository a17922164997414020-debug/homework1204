#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void shuffle(int wDeck[][13]);
void deal(const int wDeck[][13], const char* wFace[],
    const char* wSuit[]);

int main(void)
{
    // 四種花色 (Suit: 0-3)
    const char* suit[4] = { "Hearts", "Diamonds", "Clubs", "Spades" };

    // 十三種牌面 (Face: 0-12)
    const char* face[13] =
    {
        "Ace", "Deuce", "Three", "Four",
        "Five", "Six", "Seven", "Eight",
        "Nine", "Ten", "Jack", "Queen", "King"
    };

    // 4x13 的陣列代表 52 張牌，全部初始化為 0
    int deck[4][13] = { 0 };

    // 使用時間作為種子初始化亂數產生器，確保每次執行結果不同
    srand(time(0));

    // 洗牌
    shuffle(deck);

    // 發牌並輸出結果
    deal(deck, face, suit);

    system("pause");
    return 0;
}

// --------------------------------------------------
// shuffle 函式：將 1-52 的牌號隨機分配到 deck 陣列中
// --------------------------------------------------
void shuffle(int wDeck[][13])
{
    int row;
    int column;
    int card;

    // 依序處理 52 張牌 (card = 1 到 52)
    for (card = 1; card <= 52; card++)
    {
        // 使用 do-while 迴圈確保找到一個尚未被佔用的位置
        do
        {
            // 隨機產生花色 (0-3)
            row = rand() % 4;
            // 隨機產生牌面 (0-12)
            column = rand() % 13;
        } while (wDeck[row][column] != 0); // 如果該位置不為 0，表示已被佔用，需重新產生

        // 將牌號 (card) 記錄到該位置
        wDeck[row][column] = card;
    }
}

// --------------------------------------------------
// deal 函式：依序輸出 52 張牌的牌面和花色
// --------------------------------------------------
void deal(const int wDeck[][13], const char* wFace[],
    const char* wSuit[])
{
    int card;
    int row;
    int column;

    // 依序檢查 1 到 52 的每張牌
    for (card = 1; card <= 52; card++)
    {
        // 搜尋 wDeck 陣列，找到該牌號 (card) 所在的位置
        for (row = 0; row <= 3; row++)
        {
            for (column = 0; column <= 12; column++)
            {
                if (wDeck[row][column] == card)
                {
                    // 找到牌號後，輸出其對應的牌面和花色
                    printf("%5s of %-8s%c",
                        wFace[column], // 牌面 (索引 0-12 對應 column)
                        wSuit[row],    // 花色 (索引 0-3 對應 row)
                        card % 2 == 0 ? '\n' : '\t' // 格式化輸出：每兩張牌換行
                    );
                }
            }
        }
    }
}