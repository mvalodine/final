#pragma once
#include "checking.h"
class RegularPlusChecking :
	public Checking
{
public:
	RegularPlusChecking(int accountnumber, int currentbalance, string accountowner);
	void accountAdvanceMonth();
	bool writeCheck(double amount);
	~RegularPlusChecking();
};

