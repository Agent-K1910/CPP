#include <iostream>
using namespace std;

class Car
{
public:
    virtual void drive() = 0;
};

class BMW : public Car
{
public:
    void drive()
    {
        cout << "Driving BMW";
    }
};

class Audi : public Car
{
public:
    void drive()
    {
        cout << "Driving Audi";
    }
};

// Factory
class CarFactory
{

public:
    static Car *createCar(string type)
    {

        if (type == "BMW")
            return new BMW();

        if (type == "Audi")
            return new Audi();

        return nullptr;
    }
};

int main()
{
    Car *car = CarFactory::createCar("BMW");

    car->drive();
}