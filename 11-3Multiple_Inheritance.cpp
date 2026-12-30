#include <iostream>

//   [Base1]     [Base2]
//      │           │
//      └─────┬─────┘
//            ▼
//        [Derived]

class Camera
{
public:
    void photo()
    {
        std::cout << "\n\tI Can Take Photos Of Objects.\n";
    }
};

class Phone
{
public:
    void mobile()
    {
        std::cout << "\n\tI Can Commmunicate With Other People.\n";
    }
};

class Smartphone : public Phone, public Camera
{
public:
    void smart_mobile()
    {
        std::cout << "\n\tI Can Call and Take Photos Simultaneously.\n";
    }
};

int main()
{

    Smartphone vivo;

    vivo.smart_mobile();
    vivo.mobile();
    vivo.photo();

    return 0;
}