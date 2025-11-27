#include "Cat.hpp"

Cat::Cat() : Animal()
{
    type = "Cat";
    std::cout << type << " Object Created" << std::endl;
}
Cat::~Cat()
{
    std::cout << type << " Object Destroyed" << std::endl;
}
void Cat::makeSound() const
{
    std::cout << "Meow" << std::endl;
}