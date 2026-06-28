#pragma once
#include "Account.h"
class Savings :
	public Account
{
public:
	Savings(int accountnumber, int currentbalance, string accountowner);
	virtual void accountAdvanceMonth();
	virtual bool withdrawFromSavings(double amount);
	~Savings();
};

