#pragma once
#include "AccountInterface.h"

using namespace std;

class Account :
	public AccountInterface
{
public:
	Account(int accountnum, int currentbal, string owner);
	int getAccountNumber(); 
	double getCurrentBalance();
	string getAccountOwner();
	virtual void accountAdvanceMonth();
	void deposit(double amount);
	virtual bool withdrawFromSavings(double amount);
	virtual bool writeCheck(double amount);
	~Account();
protected:
	int accountnumber;
	int currentbalance;
	string accountowner;
};

