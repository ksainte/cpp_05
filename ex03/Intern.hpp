#pragma once
#include <iostream>
#include<string>
#include <stdexcept>
#include<map>

class AForm;

class Intern
{
    private:
        Intern(const Intern&);
        Intern& operator=(const Intern&);
        AForm *newPresidentialForm(const std::string target);
        AForm *newRobotomyForm(const std::string target);
        AForm *newShrubberyForm(const std::string target);
    public:
        Intern();
        ~Intern();
        AForm *makeForm(const std::string name, const std::string target);
        typedef AForm *(Intern::*PTR) (const std::string target);
        
};