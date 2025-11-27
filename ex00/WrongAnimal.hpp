#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <string>
#include <iostream>

class WrongAnimal
{
    protected:
        std::string type = "Wrong";
    public:
        WrongAnimal()
        {
            std::cout << "Wrong Animal Object Created" << std::endl;
        }
        ~WrongAnimal()
        {
            std::cout << "Wrong Animal Object Destroyed" << std::endl;
        }
        void makeSound() const
        {
            std::cout << "Wrong Animal Sound" << std::endl;
        }
};

#endif