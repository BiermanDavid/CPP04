#ifndef CAT_HPP
#define CAT_HPP

#include <string>
#include <iostream>
#include "Animal.hpp"

class Cat : public Animal
{
    public:
        Cat() : Animal()
        {
            type = "Cat";
            std::cout << type << " Object Created" << std::endl;
        }
        ~Cat()
        {
            std::cout << type << " Object Destroyed" << std::endl;
        }
        void makeSound() const
        {
            std::cout << "Meow" << std::endl;
        }
};

#endif