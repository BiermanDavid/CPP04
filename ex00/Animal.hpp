#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>
#include <iostream>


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
        Animal()
        {
            std::cout << "Animal Object Created" << std::endl;
        }
        virtual ~Animal()
        {
            std::cout << "Animal Object Destroyed" << std::endl;
        }
        virtual void makeSound() const
        {
            std::cout << "Unknown Animal Sound" << std::endl;
        }
        std::string getType() const
        {
            std::cout << "getType Member Function Called for ";
            return(type);
        }


};

#endif