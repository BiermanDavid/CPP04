#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
    std::cout << "Wrong Cat Object Created" << std::endl;
}
WrongCat::~WrongCat()
{
    std::cout << "Wrong Cat Object Destroyed" << std::endl;
}
void WrongCat::makeSound() const
{
    std::cout << "REEEEEEE" << std::endl;
}