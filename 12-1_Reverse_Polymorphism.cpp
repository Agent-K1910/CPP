#include <iostream>

class Drink
{
public:
    virtual ~Drink() {};
    virtual void liquid()
    {
        std::cout << "\n\tAny Ingestable Liquid Substance.\n";
    }
};

class Water : public Drink
{
public:
    void liquid() override
    {
        std::cout << "\n\tWater - Pure H2O.\n";
    }

    void colour()
    {
        std::cout << "\n\tWater is Clear.\n";
    }
};

class Coffee : public Drink
{
public:
    void liquid() override
    {
        std::cout << "\n\tCoffee - Coffee Bean Extract , Milk , Water\n";
    }

    void colour()
    {
        std::cout << "\n\tCoffee is Brown.\n";
    }
};

int main()
{
    Drink *drink = new Water();
    Water *w1 = dynamic_cast<Water *>(drink);

    if (drink != nullptr)
    {
        drink->liquid();
    }

    else
    {
        std::cout << "Invalid cast! The Object Isn't a Drink.\n";
    }

    delete drink;

    return 0;
}