#include "Cat.hpp"

Cat::Cat() : Animal()
{
    type = "Cat";
    catBrain = new Brain();
    std::cout << type << " Object Created" << std::endl;
}
Cat::Cat(const Cat& deepCopy)
{
    catBrain = new Brain(*deepCopy.catBrain);
    std::cout << GREEN << "A new brain was created for the Cat clone" << WHITE << std::endl;
    
}
Cat::~Cat()
{
    delete catBrain;
    std::cout << type << " Object Destroyed" << std::endl;
}

void Cat::makeSound() const
{
    std::random_device random_number;
    std::cout << "MEOW, the Cat thinks of the number " << catBrain->getIdea(random_number() % 100) <<std::endl;
}