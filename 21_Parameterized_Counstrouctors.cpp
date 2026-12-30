#include <iostream>

class Parent
{
public:
    Parent(int value)
    {
        std::cout << "Parent constructor with value: " << value << '\n';
    }
};

int main()
{

    Parent parent(10);

    return 0;
}