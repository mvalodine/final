#include "Savings.h"


Savings::Savings(int accountnumber, int currentbalance, string accountowner)
		:Account(accountnumber,currentbalance,accountowner)
{
}

void Savings::accountAdvanceMonth()
{
	currentbalance=0.01/12*currentbalance+currentbalance; // convert to double!!
}
bool Savings::withdrawFromSavings(double amount)
{
	if (amount <= currentbalance)
	{
		currentbalance = currentbalance-amount;
		return true;
	}
	else 
	{
		currentbalance = currentbalance-5;
		return false;
	}
}

Savings::~Savings()
{
}
