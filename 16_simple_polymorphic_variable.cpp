#include <iostream>

class OS
{
public:
    virtual void operating()
    {
        std::cout << "\n\tRunning a generic Operating Syste\n";
    }

    // Virtual destructor ensures proper cleanup of derived classes

    virtual ~OS() = default;
};

class Windows : public OS
{
public:
    void operating() override
    {
        std::cout << "\n\tRunning Windows OS: Loading Desktop...\n";
    }
};

class IOS : public OS
{
public:
    void operating() override
    {
        std::cout << "\n\tRunning iOS: Launching SpringBoard...\n";
    }
};
class Ubuntu : public OS
{
public:
    void operating() override
    {
        std::cout << "\n\tRunning Ubuntu Linux: Booting GNOME...\n";
    }
};

int main()
{

    OS *os;

    Windows windows;
    os = &windows;
    os->operating();

    IOS ios;
    os = &ios;
    os->operating();

    Ubuntu ubuntu;
    os = &ubuntu;
    os->operating();

    return 0;
}