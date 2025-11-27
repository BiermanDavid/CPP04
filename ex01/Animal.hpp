#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>
#include <iostream>

const std::string DEBUG  = "\033[1;34m";
const std::string GREEN  = "\033[1;32m";
const std::string WHITE  = "\033[0m";
const std::string RED = "\033[31m";

/**
 * Weird exercise, basically they want us to run some basic inheritence member funcitons with and 
 * without virtual.
 * virtual calls the corret class version via dynamic binding at runtime.
 * without virtual, the animals custom make sound will be called instead of the dog or cat because
 * we use virutal to bind this class member function at compiling instead of runtime. 
 * we were literally doing this for earlier CPP modules, idk why we are doing it again.
 * 
 * Wrong cat and wrong animal is just a test case where it does the static biinding, 
 * so we dont hear the wrongcats function call.
 */
class Animal
{
    protected:
        std::string type = "Animal";

    public:
        Animal();
        virtual ~Animal();
        virtual void makeSound() const;
        std::string getType() const;
};

#endif