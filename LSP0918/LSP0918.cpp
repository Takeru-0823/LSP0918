#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void ShowHand(const int hand, bool player = true);
int Compare(const int hand, const int oppHand);
void Result(const int result);

enum Result
{
	Win,
	Lose,
	Drow
};

int main()
{
	srand((unsigned int)time(NULL));

	int hand = 0;
	int oppHand = 0;
	int result;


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

	Result(result);

}


void ShowHand(int hand, bool player)
{
	if (hand == 0)
	{
		if (player == true)
		{
			cout << "あなた : グー";
		}
		else
		{
			cout << "相手 : グー";
		}
	}
	else if (hand == 1)
	{
		if (player == true)
		{
			cout << "あなた : チョキ";
		}
		else
		{
			cout << "相手 : チョキ";
		}
	}
	else
	{
		if (player == true)
		{
			cout << "あなた : パー";
		}
		else
		{
			cout << "相手 : パー";
		}
	}
	cout << endl;
}

int Compare(int hand, int oppHand)
{
	if (hand == oppHand)
	{
		return Drow;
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

void Result(int result)
{
	//配列にする
	const char str[][32] =
	{
		{"あなたの勝ち"},
		{"相手の勝ち"},
		{"あいこ"}
	};

	cout << str[result] << endl;

	//if (result == Drow)
	//{
	//	cout << "あいこ" << endl;
	//}
	//else if (result == Win)
	//{
	//	cout << "あなたの勝ち" << endl;
	//}
	//else
	//{
	//	cout << "相手の勝ち" << endl;
	//}
}

