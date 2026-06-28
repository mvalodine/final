#pragma once
#include "checking.h"
class RegularPlusPlusChecking :
	public Checking
{
public:
	RegularPlusPlusChecking(int accountnumber, int currentbalance, string accountowner);
	void accountAdvanceMonth();
	bool writeCheck(double amount);
	~RegularPlusPlusChecking();
};

