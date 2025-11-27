#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
    std::cout << "Wrong Animal Object Created" << std::endl;
}
WrongAnimal::~WrongAnimal()
{
    std::cout << "Wrong Animal Object Destroyed" << std::endl;
}
void WrongAnimal::makeSound() const
{
    std::cout << "Wrong Animal Sound" << std::endl;
}