#pragma once
#include "Account.h"
class Checking :
	public Account
{
public:
	Checking(int accountnumber, int currentbalance, string accountowner);
	virtual void accountAdvanceMonth();
	virtual bool writeCheck(double amount);
	~Checking();
private:
	int newbalance;
};

