#include <iostream>

class Global
{
public:
    void status()
    {
        std::cout << "\n\tThe Global Variable Is 1.\n";
    }
};

class Local : public Global
{
public:
    using Global ::status;

    void status(int num)
    {
        std::cout << "\n\tThe Local Variable Is " << num;
        std::cout << ".\n";
    }
};

int main()
{
    Local local;

    local.status();

    local.status(0);

    return 0;
}