#ifndef WRONGCAT_HPP
#define WRONGCAT_HPP

#include <string>
#include <iostream>
#include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal
{
    public:
        WrongCat() : WrongAnimal()
        {
            std::cout << "Wrong Cat Object Created" << std::endl;
        }
        ~WrongCat()
        {
            std::cout << "Wrong Cat Object Destroyed" << std::endl;
        }
        void makeSound() const
        {
            std::cout << "REEEEEEE" << std::endl;
        }
};

#endif