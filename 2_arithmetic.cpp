#include <iostream>
using namespace std;

main()
{
    int a, b;
    float c;

    cout << "\n\tEnter Number A :";
    cin >> a;

    cout << "\n\tEnter Number B :";
    cin >> b;

    c = a + b;

    cout << "\n\n\tAddition Of Both Numbers Is :" << c << "";

    c = a - b;

    cout << "\n\n\tSubtraction Of Both Numbers Is :" << c << "";

    c = a * b;

    cout << "\n\n\tMultiplication Of Both Numbers Is :" << c << "";

    c =(float) a / b;

    cout << "\n\n\tDivision Of Both Numbers Is :" << c << "";

    c = a % b;

    cout << "\n\n\tRemainder Of Both Numbers When Divided Is :" << c << "";

    return 0;
}