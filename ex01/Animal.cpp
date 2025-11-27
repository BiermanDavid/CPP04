#include "Animal.hpp"

Animal::Animal()
{
    std::cout << "Animal Object Created" << std::endl;
}
Animal::~Animal()
{
    std::cout << "Animal Object Destroyed" << std::endl;
}
void Animal::makeSound() const
{
    std::cout << "Unknown Animal Sound" << std::endl;
}
std::string Animal::getType() const
{
    std::cout << "getType Member Function Called for ";
    return(type);
}