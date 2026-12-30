#include <iostream>

//    [Grandparent]
//          │
//          ▼
//      [Parent]
//          │
//          ▼
//       [Child]
//          │
//          ▼
//    [Grand Child]

class Multicellular
{
public:
    void isMulticellular()
    {
        std::cout << "\n\tI am made of many cells.\n";
    }
};

class Tetrapods : public Multicellular
{
public:
    void hasFourLimbs()
    {
        std::cout << "\n\tI have four limbs.\n";
    }
};

class Mammals : public Tetrapods
{
public:
    void isWarmBlooded()
    {
        std::cout << "\n\tI am warm-blooded.\n";
    }
};

class Humans : public Mammals
{
public:
    void walk()
    {
        std::cout << "\n\tI walk on two legs.\n";
    }
};

int main()
{
    Humans human;

    human.walk();
    human.isWarmBlooded();
    human.hasFourLimbs();
    human.isMulticellular();

    return 0;
}