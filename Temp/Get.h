#pragma once
#include <iostream>
using namespace std;

namespace Get
{
	int GetRandomNumber(int From, int To)
	{
		return rand() % (To - From + 1) + From;
	}
}