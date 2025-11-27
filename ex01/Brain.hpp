#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <string>
#include <iostream>

class Brain
{
    protected:
        std::string ideas[100];
    public:
        Brain()
        {
            std::cout << "Brain Created" << std::endl;
            for (int i = 0; i < 100; ++i)
                ideas[i] = "The Cat thinks of the number " + std::to_string(i);
        }
        ~Brain()
        {
            std::cout << "Brain Destroyed" << std::endl;
        }
        std::string getIdea(int i) const
        {
            return (ideas[i]);
        }
};

#endif