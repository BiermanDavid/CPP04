#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    int arraySize = 4;
    int index = 0;
    std::cout << GREEN << "Creating animal array." << WHITE << std::endl;
    Animal *animals[arraySize];
    while (index < arraySize / 2)
    {
        animals[index] = new Dog();
        index++;
    }
    while (index < arraySize)
    {
        animals[index] = new Cat();
        index++;
    }
    std::cout << RED << "Deleting animal array." << WHITE << std::endl;
    index = 0;
    while (index < arraySize)
    {
        animals[index]->makeSound();
        delete animals[index];
        ++index;
    }

    /**
     * Test for deep copy, program doesnt crash because copy constructor makes a unique brain.
     * This test allows you to delete the original since 
     * the copy constructor creates a new brain for the copy.
     * no crash because its not one shared brain.
     */
    // Cat* original = new Cat();
    // Cat* copy = new Cat(*original);
    // delete original;
    // copy->makeSound();
    // delete copy;

    /**
     * Test for shallow copy. Without copy constructor making a unique brain, the program crashes.
     * uncomment to make program crash :)
     */
    // Dog* original = new Dog();
    // Dog* copy = new Dog(*original);
    // delete original;
    // copy->makeSound();
    // delete copy;

    return 0;
}