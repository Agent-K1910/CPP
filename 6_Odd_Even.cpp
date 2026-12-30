// Takes nums from User and makes it into array.
// Prints All Odd & Even & Sum of all digits.

#include <iostream>
using namespace std;

int even(int num)
{

    if (num % 2 == 0)
    {
        cout << "|" << num << "|  ";
    }

    return 0;
}

int odd(int num)
{

    if (num % 2 != 0)
    {
        cout << "|" << num << "|  ";
    }

    return 0;
}

int main()
{
    int i, num, total, sum = 0;

    cout << "\n\tEnter How Many Numbers Do You Want :";
    cin >> total;

    int array[total];

    cout << "\n";

    for (i = 0; i < total; i++)
    {
        cout << "\n\tEnter Number " << i << " :";
        cin >> array[i];
    }

    cout << "\n\n\tAll the Even Numbers Are : ";

    for (i = 0; i < total; i++)
    {
        even(array[i]);
    }

    cout << "\n\n\tAll the Odd  Numbers Are : ";

    for (i = 0; i < total; i++)
    {
        odd(array[i]);
    }

    for (i = 0; i < total; i++)
    {
        sum += array[i];
    }

    cout << "\n\n\tSum Of All Numbers Is : ";

    cout << "" << sum << "";

    cout << "\n\n";

    return 0;
}
