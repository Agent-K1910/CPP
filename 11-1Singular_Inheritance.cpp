#include <iostream>

//     [Base]
//       │
//       ▼
//    [Derived]

class Shape
{
public:
    void Shapes()
    {
        std::cout << "\n\n\tIt Is The Outline Or Boundary Of An Object.\n";
    }
};

class Circle : public Shape
{
public:
    void Circles()
    {
        std::cout << "\n\n\tA Circle Is A Round 2-D Geometric Shape";
        std::cout << "\n\tEvery Point On Its Edge Sits At Same Distance From A Center Point.\n";
    }
};

int main()
{

    Circle circle;

    circle.Shapes();
    circle.Circles();

    return 0;
}