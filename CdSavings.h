#pragma once
#include "savings.h"
class CdSavings :
	public Savings
{
public:
	CdSavings(int accountnumber, int currentbalance, string accountowner);
	void accountAdvanceMonth();
	bool withdrawFromSavings(double amount);
	~CdSavings();
};

