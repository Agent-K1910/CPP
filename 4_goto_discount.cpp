#include <iostream>
using namespace std;

int disc(int discount, int spent)
{
    spent -= spent * discount / 100;

    cout << "\n\n\tYou Get Discount Of " << discount << " %.\n";

    cout << "\n\tYour Total After Discount is " << spent << ".\n";
}

main()
{
    int spent;

    cout << "\n\t----------------";
    cout << "\n\tMoney Discounter";
    cout << "\n\t----------------\n";

start:

    cout << "\n\tEnter The Amout Of Money You Have Spent :";
    cin >> spent;

    if (spent <= 0)
    {
        cout << "\n\tEnter Valid Amount Only\n\n";

        goto start;
    }

    if (spent <= 100)
    {
        disc(5, spent);
    }

    else if (spent <= 500)
    {
        disc(10, spent);
    }

    else if (spent <= 1000)
    {
        disc(15, spent);
    }
    else
    {
        disc(20, spent);
    }
    return 0;
}