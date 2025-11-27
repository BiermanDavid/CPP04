#include "Cat.hpp"

Cat::Cat() : Animal()
{
    type = "Cat";
    catBrain = new Brain();
    std::cout << type << " Object Created" << std::endl;
}
Cat::Cat(const Cat& other)
{
    catBrain = new Brain(*other.catBrain);
    
}
Cat::~Cat()
{
    delete catBrain;
    std::cout << type << " Object Destroyed" << std::endl;
}
Cat& Cat::operator=(const Cat& other)
{

    std::cout << "assignment operator called for cat brain" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        delete catBrain;
        catBrain = new Brain(*other.catBrain);
    }
    return (*this);
}

void Cat::makeSound() const
{
    std::random_device random_number;
    std::cout << "Meow, " << catBrain->getIdea(random_number() % 100) <<std::endl;
}