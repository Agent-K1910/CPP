#include <iostream>

// 1. Define the Interface

class IShape
{

public:
    // Pure virtual functions (the contract)

    virtual double getArea() const = 0;

    virtual void draw() const = 0;

    // Virtual destructor ensures proper cleanup of derived objects

    virtual ~IShape() = default;
};

// 2. Implement the interface in a concrete class

class Rectangle : public IShape
{

private:
    double width;

    double height;

public:
    Rectangle(double w, double h) : width(w), height(h) {}

    // Overriding the interface methods using the 'override' keyword

    double getArea() const override
    {

        return width * height;
    }

    void draw() const override
    {

        std::cout << "Drawing a rectangle." << std::endl;
    }
};

// 3. Implement the interface in another concrete class

class Circle : public IShape
{

private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    double getArea() const override
    {

        return 3.1415926535897932384624 * radius * radius;
    }

    void draw() const override
    {

        std::cout << "Drawing a circle." << std::endl;
    }
};

int main()
{

    // Polymorphic usage via interface pointers

    IShape *shape1 = new Rectangle(5.0, 4.0);

    IShape *shape2 = new Circle(3.0);

    shape1->draw();

    std::cout << "Area: " << shape1->getArea() << std::endl;

    shape2->draw();

    std::cout << "Area: " << shape2->getArea() << std::endl;

    // Clean up memory

    delete shape1;

    delete shape2;

    return 0;
}
