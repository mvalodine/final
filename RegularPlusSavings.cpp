#include "RegularPlusSavings.h"


RegularPlusSavings::RegularPlusSavings(int accountnumber, int currentbalance, string accountowner)
				   :Savings(accountnumber,currentbalance,accountowner)
{
}
void RegularPlusSavings::accountAdvanceMonth()
{
	if(currentbalance>1000)
	{
		currentbalance = currentbalance+0.0125/12*currentbalance; // convert to double??
	}
	else
	{
		Savings::accountAdvanceMonth();
	}
}
bool RegularPlusSavings::withdrawFromSavings(double amount)
{
	if (currentbalance-amount>=1000)
	{
		return true;
	}
	else if (currentbalance-amount>0)
	{
		currentbalance = currentbalance-amount;
		interest = 0.01;
		return true;
	}
	else
	{
		currentbalance = currentbalance-5; // five dollar fee in addition to withdrawal??
		return false;
	}
}
RegularPlusSavings::~RegularPlusSavings()
{
}
