#include <iostream>
#include <limits> // Required for std::numeric_limits

int main()
{
    short int num;

    std::cout << "\n\tEnter How Many Levels You Want: ";

    std::cout << std::numeric_limits<std::streamsize>::max() << " ";

    std::cout << std::numeric_limits<short int>::max() << " ";

    while (true)
    {

        // If input fails (e.g., user typed a letter) or the number is negative
        if (!(std::cin >> num) || num < 0)
        {

            std::cout << "\n\tEnter Whole Number Only: ";

            std::cin.clear(); // 1. Clear the error flags

            // std::cout<<std::streamsize<<" ";

            // 2. Discard everything in the buffer up to the next newline

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        else
        {
            break; // Input is valid
        }
    }
    return 0;
}
