#include "RegularPlusPlusChecking.h"


RegularPlusPlusChecking::RegularPlusPlusChecking(int accountnumber, int currentbalance, string accountowner)
						:Checking(accountnumber,currentbalance,accountowner)
{
}
void RegularPlusPlusChecking::accountAdvanceMonth()
{
	if (currentbalance<300)
	{
		currentbalance = currentbalance-6;
	}
	else if (currentbalance>800)
	{
		currentbalance = currentbalance+0.005/12*currentbalance; // convert to a double!!
	}
	else
	{
		currentbalance = currentbalance;
	}
}
bool RegularPlusPlusChecking::writeCheck(double amount)
{
	if(currentbalance-amount>=800)
	{
		currentbalance=currentbalance-amount;
		return true;
	}
	else if(currentbalance-amount>300)
	{
		interest=0;
		currentbalance = currentbalance-amount;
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
		currentbalance = currentbalance-5; // five dollar fee in addition to montlhy fee??
		return false;
	}
}
RegularPlusPlusChecking::~RegularPlusPlusChecking()
{
}
