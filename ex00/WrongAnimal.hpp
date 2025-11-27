#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <string>
#include <iostream>

class WrongAnimal
{
    protected:
        std::string type = "Wrong";
    public:
        WrongAnimal();
        ~WrongAnimal();
        void makeSound() const;
};

#endif