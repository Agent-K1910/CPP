#include <iostream>

//           [Base]
//             │
//     ┌───────┴───────┐
//     ▼               ▼
// [Derived1]      [Derived2]

class Energy
{

public:
    void Unit()
    {
        std::cout << "\n\tUnit : Joule" << std::endl;
    }
};

class Potential : public Energy
{

public:
    void type()
    {
        std::cout << "\tStored Energy " << std::endl;
    }
};

class Kinetic : public Energy
{

public:
    void type()
    {
        std::cout << "\tEnergy of Motion" << std::endl;
    }
};
int main()
{
    Potential gravitational;

    std::cout << "\n\tGravitational Energy Characteristics ";

    gravitational.Unit();
    gravitational.type();

    Kinetic thermal;

    std::cout << "\n\n\n\tThermal Energy Characteristics ";

    thermal.Unit();
    thermal.type();

    return 0;
}