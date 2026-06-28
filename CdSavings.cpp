#include "CdSavings.h"


CdSavings::CdSavings(int accountnumber, int currentbalance, string accountowner)
		  :Savings(accountnumber, currentbalance, accountowner) // may have to change var names for upper or lower levels??
{
}
void CdSavings::accountAdvanceMonth()
{
	if(){}/* (withdrawal before 9 months) // don't know how to do this yet
	{
		currentbalance=currentbalance;
	}
	*/ 
	else
	{
		currentbalance = currentbalance*0.02/12+currentbalance; // make an interest variable?
	}
}
bool CdSavings::withdrawFromSavings(double amount)
{
	if (maturity<9)
	{
		currentbalance = currentbalance-amount;
		interest = 0; // forfeit any interest
		return false;
	}
	else if(currentbalance-amount>0)
	{
		currentbalance = currentbalance-amount; // withdraw all from current balance?? meaning?
		return true;
	}
	else
	{
		currentbalance = currentbalance-5; // apply five dollar feeeee??
	}
}
CdSavings::~CdSavings()
{
}
