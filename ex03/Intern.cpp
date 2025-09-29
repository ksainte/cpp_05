#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"


Intern::Intern()
{
    std::cout << "Intern default constructor called\n";
}
Intern::~Intern()
{
    std::cout << "Intern default deconstructor called\n";
}

AForm *Intern::newPresidentialForm(const std::string target)
{
    return (new PresidentialPardonForm(target));
}

AForm *Intern::newRobotomyForm(const std::string target)
{
    return (new RobotomyRequestForm(target));
}

AForm *Intern::newShrubberyForm(const std::string target)
{
    return (new ShrubberyCreationForm(target));
}

AForm *Intern::makeForm(const std::string name, const std::string target)
{
    int i;
    AForm *form;
    PTR   forms[3]= {&Intern::newPresidentialForm, &Intern::newRobotomyForm, &Intern::newShrubberyForm};
    const std::string arr[3] = {"Presidential Pardon Form", "Robotomy Form", "Shrubbery Form"};
    for(i = 0; i < 3 && arr[i].compare(name) != 0; i++)
        ;
    if (i == 3)
    {
        std::cout << "Intern couldn't create form titled " << name << " because no such form exist.\n";
        return (NULL);
    }
    form = (this->*forms[i])(target);
    std::cout << "Intern creates " << form->getName() << ".\n";
    return (form);
}