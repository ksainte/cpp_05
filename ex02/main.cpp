#include <exception>
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    try
    {
        Bureaucrat Bob("Bob", 1);//145/137
        ShrubberyCreationForm f1("C");
        std::cout << f1;
        Bob.signForm(f1);
        Bob.executeForm(f1);
        RobotomyRequestForm f2("renovations");
        Bureaucrat Ed("Ed", 45);//72/45
        Ed.signForm(f2);
        Ed.executeForm(f2);
        PresidentialPardonForm f3("Snowden");
        Bureaucrat Jul("Jul", 5);//25/5
        Jul.signForm(f3);
        Jul.executeForm(f3);
        AForm *forms[3];
        forms[0] = &f1;
        forms[1] = &f2;
        forms[2] = &f3;
        for (int i = 0; i < 3; i++)
            forms[i]->execute(Jul);
        
        PresidentialPardonForm f4(f3);
        std::cout << f4;
        
    }
    catch (std::exception & e)
    {
        std::cout << "Caught: " << e.what();
    }
}