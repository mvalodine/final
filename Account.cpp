#include "Account.h"


Account::Account(int accountnum, int currentbal, string owner)
{
	accountnumber = accountnum;
	currentbalance = currentbal;
	accountowner = owner;
}
int Account::getAccountNumber()
{
	return accountnumber;
}
double Account::getCurrentBalance()
{
	return currentbalance;
}
string Account::getAccountOwner()
{
	return accountowner;
}
void Account::accountAdvanceMonth()
{
}
void Account::deposit(double amount)
{
	currentbalance = amount+currentbalance; // doublieee
}
bool Account::withdrawFromSavings(double amount)
{
	return false;
}
bool Account::writeCheck(double amount)
{
	return false;
}
Account::~Account()
{
}
