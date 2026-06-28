#include "Checking.h"


Checking::Checking(int accountnumber, int currentbalance, string accountowner)
		 :Account(accountnumber, currentbalance, accountowner)
{
}
void Checking::accountAdvanceMonth()
{
	currentbalance = currentbalance-6;
}
bool Checking::writeCheck(double amount)
{
	if(currentbalance-amount<0)
	{
		currentbalance=currentbalance-5;
		return false;
	}
	else
	{
		currentbalance=currentbalance-amount;
		return true;
	}
}
Checking::~Checking()
{
}
