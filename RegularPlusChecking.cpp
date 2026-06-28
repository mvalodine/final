#include "RegularPlusChecking.h"


RegularPlusChecking::RegularPlusChecking(int accountnumber, int currentbalance, string accountowner)
					:Checking(accountnumber,currentbalance,accountowner)
{
}
void RegularPlusChecking::accountAdvanceMonth()
{
	if (currentbalance<300)
	{
		Checking::accountAdvanceMonth();
	}
	else
	{
		currentbalance = currentbalance;
	}
}
bool RegularPlusChecking::writeCheck(double amount)
{
	if(currentbalance-amount>=300)
	{
		currentbalance=currentbalance-amount;
		return true;
	}
	else if(currentbalance-amount>0)
	{
		monthlyfee=6;
		currentbalance = currentbalance-monthlyfee;
		return true;
	}
	else
	{
		currentbalance = currentbalance-5;
		return false;
	}

}
RegularPlusChecking::~RegularPlusChecking()
{
}
