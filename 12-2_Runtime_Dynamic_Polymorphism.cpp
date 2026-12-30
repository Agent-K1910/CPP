#include <iostream>

class Animal
{
public:
    virtual void makeSound()
    {
        std::cout << "Animal Sounds\n";
    }

    virtual ~Animal() = default;
};

class Dog : public Animal
{
public:
    void makeSound() override
    {
        std::cout << "Bark\n";
    }
};

class Frog : public Animal
{
public:
    void makeSound() override
    {
        std::cout << "Ribbit\n";
    }
};

class Cat : public Animal
{
public:
    void makeSound() override
    {
        std::cout << "Meow\n";
    }
};
class Cow : public Animal
{
public:
    void makeSound() override
    {
        std::cout << "Moo\n";
    }
};

int main()
{
    Animal *dog = new Dog();
    Animal *frog = new Frog();
    Animal *cat = new Cat();
    Animal *cow = new Cow();

    dog->makeSound();
    frog->makeSound();
    cat->makeSound();
    cow->makeSound();

    delete dog;
    delete frog;
    delete cat;
    delete cow;
}