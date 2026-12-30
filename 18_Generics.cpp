#include <iostream>
#include <string>
#include <algorithm> // Required for std::transform
#include <cctype>    // Required for std::tolower


template <typename T>

int Search(T Fruits[], int size, T target)
{

    for (int i = 0; i < size; i++)
    {
        if (Fruits[i] == target)
        {
            return i;
        }
    }

    return -1;
}

int main()
{
    std::string target;
    const int array_size = 10;

    std::string Fruits[] = {"apple", "banana", "cherry", "mango", "orange", "pineapple", "strawberry", "blueberry", "watermelon", "grapes"};

    std::cout << "\n\tEnter The Fruit You Want To Search :";
    std::cin >> target;
    
    // 2. Standard C++ way to convert a std::string to lowercase

    std::transform(target.begin(), target.end(), target.begin(), [](unsigned char c) { 
        return std::tolower(c); 
    });

    int index = Search(Fruits, array_size, target);

    if (index != -1)
    {
        std::cout << "\n\tThe Fruit \"" << target << "\" Is On Index " << index << ".\n\n";
    }

    else
    {
        std::cout << "\n\tThe Fruit \"" << target << "\" Was Not Found.\n\n";
    }

    return 0;
}