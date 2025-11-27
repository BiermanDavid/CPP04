#include "Dog.hpp"

Dog::Dog() : Animal()
{
    type = "Dog";
    std::cout << type << " Object Created" << std::endl;
}
Dog::~Dog()
{
    std::cout << type << " Object Destroyed" << std::endl;
}
void Dog::makeSound() const
{
    std::cout << "WOOF WOOF WOOF" << std::endl;
}