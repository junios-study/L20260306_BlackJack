#include <iostream>


#define CARDSIZE			52

using namespace std;


int main() //entry point
{
	int Player[CARDSIZE];

	//Heart
	//0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12,
	//Spade
	//13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25,
	//Diamond
	//26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38,
	//Clover
	//39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51,

	//똑같은 카드가 나옴 안됨.
	int Cards[CARDSIZE] = { 0, };

	for (int i = 0; i < CARDSIZE; ++i)
	{
		Cards[i] = i;
	}

	srand((unsigned int)time(nullptr));


	//Shuffle
	//Random(난수) 두개 선택 해서 교환
	//카드 10장 교환
	for (int i = 0; i < CARDSIZE * 10; ++i)
	{
		int FirstIndex = rand() % CARDSIZE;
		int SecondIndex = rand() % CARDSIZE;
		int Temp = Cards[FirstIndex];

		Cards[FirstIndex] = Cards[SecondIndex];
		Cards[SecondIndex] = Temp;
	}

	//Deal
	int ComputerCard[3];
	int PlayerCard[3];
	//0, 1
	//2, 3
	//4, 5
	for (int i = 0; i < 3; ++i)
	{
		ComputerCard[i] = Cards[i*2];
		PlayerCard[i] = Cards[(i*2)+1];
	}

	//PreProcess
	int ComputerScore[3] = { 0, };
	int PlayerScore[3] = { 0, };

	for (int i = 0; i < 3; ++i)
	{
		ComputerScore[i] = (ComputerCard[i] % 13 + 1) > 10 ? 10 : (ComputerCard[i] % 13 + 1);

		PlayerScore[i] = PlayerCard[i] % 13 + 1;

		PlayerScore[i] = PlayerScore[i] > 10 ? 10 : PlayerScore[i];
	}




	return 0;
}
