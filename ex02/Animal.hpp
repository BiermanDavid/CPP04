#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>
#include <iostream>

const std::string DEBUG  = "\033[1;34m";
const std::string GREEN  = "\033[1;32m";
const std::string WHITE  = "\033[0m";
const std::string RED = "\033[31m";

/**
 * basically we make it so you cant make an animal by setting const ref to 0. but you can still
 * make cats and dogs. this makes the class "abstract" aka a pure virtual function.
 */
class Animal
{
    protected:
        std::string type = "Animal";

    public:
        Animal();
        virtual ~Animal();
        virtual void makeSound() const = 0;
        // virtual void makeSound() const;

        std::string getType() const;
};

#endif