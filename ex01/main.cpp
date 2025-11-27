#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    const int size = 4;
    int index = 0;
    Animal *animals[size];
    while (index < size / 2)
    {
        animals[index] = new Dog();
        index++;
    }
    while (index < size)
    {
        animals[index] = new Cat();
        index++;
    }
    // const Animal* whiskers = new Cat();
    // const Animal* beans = new Cat();

    // whiskers->makeSound();
    // beans->makeSound();
    // delete beans;
    // delete whiskers;
    std::cout << size << std::endl;
    index = 0;
    while (index < size)
    {
        delete animals[index];
        ++index;
    }

    return 0;
}