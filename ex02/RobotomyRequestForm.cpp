#include "RobotomyRequestForm.hpp"

#include "Bureaucrat.hpp"

RobotomyRequestForm::RobotomyRequestForm(const std::string target): AForm("RobotomyRequestForm", 72, 45), _target(target)
{
    std::cout << "RobotomyRequestForm constructor called\n";
}

RobotomyRequestForm::~RobotomyRequestForm()
{
    std::cout << "RobotomyRequestForm deconstructor called\n";
}

void RobotomyRequestForm::executeFormsAcion() const
{
    std::cout << "Driiilliing!\n";
    std::srand(std::time(0));
	int random = 1 + std::rand()/((RAND_MAX + 1u) / 2);
	if (random == 1)
		std::cout << _target << " has been robotomized.\n";
	else
		std::cout << "Flop!... The robotomization has failed for " << _target << ".\n";
}

