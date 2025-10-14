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
	Draw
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
	const char str[][16] =
	{
		{"グー"},
		{"チョキ"},
		{"パー"}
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

int Compare(int hand, int oppHand)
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

void Result(int result)
{
	const char str[][32] =
	{
		{"あなたの勝ち"},
		{"相手の勝ち"},
		{"あいこ"}
	};

	cout << str[result] << endl;

}

