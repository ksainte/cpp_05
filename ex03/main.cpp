#include <exception>
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main()
{
    try
    {
        Bureaucrat Bob("Bob", 1);//145/137
        ShrubberyCreationForm f1("home");
        RobotomyRequestForm f2("renovations");
        Bureaucrat Ed("Ed", 45);//72/45
        PresidentialPardonForm f3("Snowden");
        Bureaucrat Jul("Jul", 5);//25/5        
        Intern ludovic;
        AForm *officialForm;
        officialForm = ludovic.makeForm(f3.getName(), "EDD");//f1/f2/f3
        if (officialForm)
        {
            Jul.signForm(*officialForm);
            officialForm->execute(Jul);
            delete (officialForm);
        }
    }
    catch (std::exception & e)
    {
        std::cout << "Caught: " << e.what();
    }
}