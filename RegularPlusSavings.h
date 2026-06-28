#pragma once
#include "savings.h"
class RegularPlusSavings :
	public Savings
{
public:
	RegularPlusSavings(int accountnumber, int currentbalance, string accountowner);
	void accountAdvanceMonth();
	bool withdrawFromSavings(double amount);
	~RegularPlusSavings();
};

