#include "Dog.hpp"

Dog::Dog() : Animal()
{
    type = "Dog";
    dogBrain = new Brain();
    std::cout << type << " Object Created" << std::endl;
}
Dog::~Dog()
{
    delete dogBrain;
    std::cout << type << " Object Destroyed" << std::endl;
}
void Dog::makeSound() const
{
    std::random_device random_number;
    std::cout << "WOOF, the Dog thinks of the number " << dogBrain->getIdea(random_number() % 100) <<std::endl;
}