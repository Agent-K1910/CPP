#include <iostream>
using namespace std;

class Coffee
{
public:
    virtual string getName() = 0;
    virtual double cost() = 0;
};

class SimpleCoffee : public Coffee
{
public:
    string getName()
    {
        return "Coffee";
    }

    double cost()
    {
        return 5;
    }
};

// Base Decorator
class CoffeeDecorator : public Coffee
{

protected:
    Coffee *coffee;

public:
    CoffeeDecorator(Coffee *c)
    {
        coffee = c;
    }

    string getName()
    {
        return coffee->getName();
    }

    double cost()
    {
        return coffee->cost();
    }
};

// Milk Decorator
class Milk : public CoffeeDecorator
{

public:
    Milk(Coffee *c) : CoffeeDecorator(c) {}

    string getName()
    {
        return coffee->getName() + " + Milk";
    }

    double cost()
    {
        return coffee->cost() + 1;
    }
};

int main()
{

    Coffee *coffee = new SimpleCoffee();

    coffee = new Milk(coffee);

    cout << coffee->getName() << endl;
    cout << coffee->cost();
}