#include <iostream>
using namespace std;

class BankAccount
{
private:
    float balance;
public:
    BankAccount(float bal);

    void display_balance();
};

BankAccount::BankAccount(float bal)
{
    balance = bal;
}

void BankAccount::display_balance()
{
    cout << balance << endl;
}

int main()
{
    BankAccount account1(500);
    BankAccount account2(1200);
    BankAccount account3(50);

    cout << "Account A Balance: ";
    account1.display_balance();

    cout << "Account B Balance: ";
    account2.display_balance();

    cout << "Account C Balance: ";
    account3.display_balance();

}