#include <iostream>

// First parent class
class ParentA
{
public:
    void printMessage()
    {
        std::cout << "Message from Parent A" << std::endl;
    }
    void printMessage2()
    {
        std::cout << "Message from Parent C" << std::endl;
    }
};

// Second parent class
class ParentB
{
public:
    void printMessage()
    {
        std::cout << "Message from Parent B" << std::endl;
    }
};

// Child class inheriting from both ParentA and ParentB
class Child : public ParentA, public ParentB
{
public:
    // This function resolves the ambiguity
    void callParentFunctions()
    {
        // Direct call would fail: printMessage();

        // Use scope resolution to specify which parent function to run
        ParentA::printMessage();
        ParentB::printMessage();
    }
};

int main()
{
    Child obj;

    std::cout << "--- Calling via Child's internal method ---" << std::endl;
    obj.callParentFunctions();

    std::cout << "\n--- Calling directly from main() ---" << std::endl;
    // Resolving ambiguity directly from the object instance
    obj.ParentA::printMessage();
    obj.ParentB::printMessage();
    obj.printMessage2();

    return 0;
}
