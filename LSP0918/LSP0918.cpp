#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

enum Result
{
	Win,
	Lose,
	Draw
};

void ShowHand(int hand, bool player = true);
void gameResult(Result result);
Result Compare(int hand, int oppHand);

int main()
{
	srand((unsigned int)time(NULL));

	int hand = 0;
	int oppHand = 0;
	Result result;

	do
	{
		cout << "何を出しますか" << endl
			<< "グー:0, チョキ:1, パー:2" << flush;
		cin >> hand;

	} while (hand < 0 || hand > 2);

	ShowHand(hand);

	oppHand = rand() % 3;
	ShowHand(oppHand, false);

	result = Compare(hand, oppHand);

	gameResult(result);

}


void ShowHand(int hand, bool player)
{
	// 文字列の配列はポインタにする
	const char* str[] =
	{
		"グー",
		"チョキ",
		"パー"
	};

	if (player == true)
	{
		cout << "あなた : ";
	}
	else
	{
		cout << "相手 : ";
	}

	cout << str[hand] << endl;
}

Result Compare(int hand, int oppHand)
{
	if (hand == oppHand)
	{
		return Draw;
	}
	else if (hand == 0 && oppHand == 1 || hand == 1 && oppHand == 2 || hand == 2 && oppHand == 0)
	{
		return Win;
	}
	else
	{
		return Lose;
	}
	
}

void gameResult(Result result)
{
	const char* str[] =
	{
		"あなたの勝ち",
		"相手の勝ち",
		"あいこ"
	};

	cout << str[result] << endl;
}

