#include <iostream>
#include <limits>

using namespace std;

class Encapsulation
{

private:
    int balance = 1000000;

public:
    int deposit = 0, withdraw = 0;

    void deposits()
    {
        cout << "\n\n\tHow Much Would You Like To Deposit :";
        cin >> deposit;

        balance += deposit;

        cout << "\nYour Balance Is :" << balance << "" << endl;
    }
    void withdraws()
    {
        cout << "\n\n\tHow Much Would You Like To Withdraw :";
        cin >> withdraw;

        balance -= withdraw;

        cout << "\nYour Balance Is :" << balance << "" << endl;
    }
    void balances()
    {

        cout << "\nYour Balance Is :" << balance << "" << endl;
    }
};

int main()
{
    int choice;

    cout << "\n\n\t--------------";
    cout << "\n\tWelcome To ATM";
    cout << "\n\t--------------\n";

    cout << "\n\t1. Deposit";
    cout << "\n\t2. Withdraw";
    cout << "\n\t3. Check Balance";

    cout << "\n\n\tEnter What You Would Like To Do :";
    cin >> choice;

    Encapsulation account;

    switch (choice)
    {
    case 1:

        account.deposits();

        break;

    case 2:
        account.withdraws();

        break;

    case 3:
        account.balances();

        break;
    }

    return 0;
}
