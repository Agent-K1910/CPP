#include <iostream>

int main()
{
    int num, i;
    void *a;

    while (1)
    {
        std::cout << "Enter Amount of Numbers You Want :";
        if (!(std::cin >> num) || num < 0)
        {
            std::cout << "Enter valid Amount  :";

            std::cout << "\n\tEnter Natural Number Only.\n";

            while (getchar() != '\n')
                ;

            continue;
        }
        break;
    }

    a = malloc(num * sizeof(int));

    if (a == NULL)
    {
        std::cout << "\n\tError: Memory allocation failed.\n";

        return 1;
    }
    for (i = 0; i < num; i++)
    {
    }

    return 0;
}