#ifndef DOG_HPP
#define DOG_HPP

#include <string>
#include <iostream>
#include "Animal.hpp"

class Dog : public Animal
{
    public:
        Dog() : Animal()
        {
            type = "Dog";
            std::cout << type << " Object Created" << std::endl;
        }
        ~Dog()
        {
            std::cout << type << " Object Destroyed" << std::endl;
        }
        void makeSound() const
        {
            std::cout << "WOOF WOOF WOOF" << std::endl;
        }
};

#endif