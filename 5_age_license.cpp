#include <iostream>
using namespace std;

main()
{
    int age;

reset:

    cout << "\n\n\tEnter Your Age :";
    cin >> age;

    {
        if (age < 0)
        {
            cout << "\n\tEnter Valid Age";

            goto reset;
        }

        if (age > 0 && age <= 16)
        {
            cout << "\n\tYou Aren't Elligible For MCWOG License.\n";
        }

        if (age > 16 && age < 18)
        {
            cout << "\n\tYou Are Elligible For MCWOG License.\n";
        }

        if (age >= 18 && age <= 100)
        {
            cout << "\n\tYou Are Elligible For MCWOG & MCWG & LMV License.\n";
        }
        if (age > 100)
        {
            cout << "\n\tYou Should Be Dead.\n ";
        }
    }

    return 0;
}