#include "Bureaucrat.hpp"

#include "AForm.hpp"

Bureaucrat::Bureaucrat(const std::string name, const int grade):_name(name), _grade(grade)
{
    std::cout << "Bureaucrat constructor called\n";
    if (_grade < 1)
        throw GradeTooHighException();
    else if (_grade > 150)
        throw GradeTooLowException();
}

Bureaucrat::~Bureaucrat(){}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
    return ("The Grade is too high!\n");
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
    return ("The Grade is too low!\n");
}

const std::string &Bureaucrat::getName() const
{
    return (_name);
}
int Bureaucrat::getGrade() const
{
    return (_grade);
}

void Bureaucrat::incrementGrade()
{
    _grade--;
    if (_grade < 1)
        throw GradeTooHighException();
}

void Bureaucrat::decrementGrade()
{
    _grade++;
    if (_grade > 150)
        throw GradeTooLowException();
}

std::ostream	&operator <<(std::ostream &o, const Bureaucrat &bureaucrat)
{
	o << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << ".\n";
	return (o);
}

Bureaucrat::Bureaucrat(const Bureaucrat &src): _name(src.getName() + "_copy")
{
    std::cout << "Copy constructor called\n";
    _grade = src.getGrade();
}

Bureaucrat	&Bureaucrat::operator =(const Bureaucrat &src)
{
    std::cout << "Assignment Operator called\n";
	if (this != &src)
	{
        _name = src.getName();
		_grade = src.getGrade();
	}
	return (*this);
}

void Bureaucrat::signForm(AForm &form)
{
    try
    {
        form.beSigned(this);
        std::cout << _name << " signed " << form.getName() << ".\n";
    }
    catch (std::exception &e)
    {
        std::cout << _name << " couldn't sign " << form.getName() << " because " << e.what();
    }
}

void Bureaucrat::executeForm(AForm const &form) const
{
    try
    {
        form.execute(*this);
        std::cout << _name << " executed " << form.getName() << ".\n";
    }
    catch(std::exception &e)
    {
        std::cout << _name << " couldn't execute " << form.getName() << " because " << e.what();
    }
}


