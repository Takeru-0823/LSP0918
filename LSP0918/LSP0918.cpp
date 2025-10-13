#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void mainLoop();
void showHand(const int hand, bool player = true);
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

	mainLoop();

}

void mainLoop()
{
	int hand = 0;
	int oppHand = 0;
	bool player = false;
	int result;


	do
	{
		cout << "何を出しますか" << endl
			<< "グー:0, チョキ:1, パー:2" << flush;
		cin >> hand;

	} while (hand < 0 || hand > 2);
	showHand(hand);

	oppHand = rand() % 3;
	showHand(oppHand, player);

	result = Compare(hand, oppHand);

	Result(result);

}

void showHand(const int hand, bool player)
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

int Compare(const int hand, const int oppHand)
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

void Result(const int result)
{
	if (result == Drow)
	{
		cout << "あいこ" << endl;
		mainLoop();
	}
	else if (result == Win)
	{
		cout << "あなたの勝ち" << endl;
	}
	else
	{
		cout << "相手の勝ち" << endl;
	}
}

