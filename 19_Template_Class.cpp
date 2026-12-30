#include <iostream>
#include <string>

template <typename T>
class Schrödinger
{
private:
    T cat;

public:
    Schrödinger(T value) : cat(value) {}

    void setContent(T value)
    {
        cat = value;
    }

    void printValue() const
    {
        std::cout << "Cat Is : " << cat << std::endl;
    }
};

int main()
{
    int num;
    float deci;
    double big;
    std::string string;

    int choice;

    std::cout << "\n\tEnter Data Type You Want To Work With.\n";
    std::cout << "\n\t1. Integer";
    std::cout << "\n\t2. Float";
    std::cout << "\n\t3. Double";
    std::cout << "\n\t4. String\n\n\t";
    std::cout << "----------";
    std::cin >> choice;

    switch (choice)
    {
    case 1:
    {
        Schrödinger<int> intBox(num);
        intBox.printValue();

        break;
    }

    case 2:
    {
        Schrödinger<float> floatBox(deci);
        floatBox.printValue();
        break;
    }

    case 3:
    {
        Schrödinger<double> doubleBox(big);
        doubleBox.printValue();
        break;
    }

    case 4:
    {
        Schrödinger<std::string> stringBox(string);
        stringBox.printValue();

        break;
    }

    default:

        std::cout << "\n\tEnter Valid Data Type Only.\n";
    }

    return 0;
}