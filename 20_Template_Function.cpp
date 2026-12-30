#include <iostream>

template <typename T>
T add(T &a, T &b)

{

    std::cout << "\n\tEnter Number 1 :";
    std::cin >> a;

    std::cout << "\n\tEnter Number 2 :";
    std::cin >> b;

    return a + b;
}

int main()
{
    int choice;

    std::cout << "\n\tEnter Data Type You Want To Work With.\n";
    std::cout << "\n\t1. Integer";
    std::cout << "\n\t2. Float";
    std::cout << "\n\t3. Double\n\n\t";
    std::cout << "----------";

    std::cin >> choice;

    switch (choice)

    {
    case 1:
        int numint1, numint2;

        std::cout << "\n\tResult: " << add(numint1, numint2) << '\n';

        break;

    case 2:
        float numfloat1, numfloat2;

        std::cout << "\n\tResult: " << add(numfloat1, numfloat2) << '\n';

        break;

    case 3:
        double numdouble1, numdouble2;

        std::cout << "\n\tResult: " << add(numdouble1, numdouble2) << '\n';

        break;

    default:

        std::cout << "\n\tEnter Valid Data Type Only.\n";
    }
    return 0;
}