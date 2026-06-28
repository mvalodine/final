#pragma once
#include "bankinterface.h"
class Bank :
	public BankInterface
{
public:
	Bank();
	bool openAnAccount(string info);
	bool closeAnAccount(int accountNumber);
	AccountInterface* getAnAccount(int accountNumber);
	void advanceMonth();
	int getNumberOfAccounts();
	~Bank();
private:
	vector<AccountInterface*> allaccounts;
};

