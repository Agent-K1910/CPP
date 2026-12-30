#include <iostream>

class Transport
{
public:
    virtual ~Transport() {}
};

class Plane : public Transport
{
public:
    void move()
    {
        std::cout << "\n\tTransport in Air.\n";
    }
};

int main()
{

    return 0;
}
