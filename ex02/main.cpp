#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    /** This is not abstract, but to make it abstract we can run a test by changing our 
     * hpp for the animal class to use pure virtual instantancing. 
     */
    // const Animal* animal = new Animal();
    // animal->makeSound();
    // delete animal;

    Dog* doggo = new Dog();
    doggo->makeSound();
    delete doggo;
    Cat* whiskers = new Cat();
    whiskers->makeSound();
    delete whiskers;
    return 0;
}