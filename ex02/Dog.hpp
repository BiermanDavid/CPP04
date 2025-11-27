#ifndef DOG_HPP
#define DOG_HPP

#include <string>
#include <iostream>
#include "Animal.hpp"
#include "Brain.hpp"
#include <random>

class Dog : public Animal
{
    private:
        Brain* dogBrain;
    public:
        Dog();
        ~Dog();
        void makeSound() const;
};

#endif