#include <iostream>
#include <iomanip>
#include "Get.h";
using namespace std;

void FillMatrixWithRandomNumbers(int Arr[3][3], short Colls, short Rows)
{

	for (int i = 0; i < Rows; i++)
	{
		for (int v = 0; v < Colls; v++)
		{
			Arr[i][v] = Get::GetRandomNumber(1, 100);
		}
	}

}

void PrintMatrix(int Arr[3][3], short Colls, short Rows)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int v = 0; v < Colls; v++)
		{

			cout << setw(3) << Arr[i][v] << "   ";
		}
		cout << endl;
	}
}

int CollsSum(int Arr[3][3], short Rows, short CollNumber )
{
	int Sum = 0;

	for (short i = 0; i < Rows; i++)
	{
		Sum += Arr[i][CollNumber];
	}

	return Sum;
}

void SumCollInArray(int ArrSum[3], int Arr[3][3], short Colls, short Rows)
{
	for (int i = 0; i < Colls; i++)
	{
		ArrSum[i] = CollsSum(Arr, Rows, i);
	}
}

void PrintArray(int ArrSum[3], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		cout << "Coll " << i + 1 << " Sum = " << ArrSum[i] << endl;
	}
}

int main()
{
	srand((unsigned)time(NULL));

	int Arr[3][3];
	int ArrSum[3];
	FillMatrixWithRandomNumbers(Arr, 3, 3);
	cout << "The following is a 3x3 random matrix:\n";
	PrintMatrix(Arr, 3, 3);

	cout << "\nThe following are the sum of each row in the matrix:\n";
	SumCollInArray(ArrSum, Arr, 3, 3);
	PrintArray(ArrSum, 3);

	//system("pause>0");
	return 0;
}
