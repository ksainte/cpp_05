#include "Form.hpp"

#include "Bureaucrat.hpp"

Form::Form(const std::string name, const int gradeToSign, const int gradeToExecute): _name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
    std::cout << "Form constructor called\n";
    if (_gradeToSign < 1 || _gradeToExecute < 1)
        throw GradeTooHighException();
    else if (_gradeToSign > 150 || _gradeToExecute > 150)
        throw GradeTooLowException();
}

Form::~Form()
{
    std::cout << "Form deconstructor called\n";
}

const char *Form::GradeTooHighException::what() const throw()
{
    return ("his/her Grade is too high!\n");
}

const char *Form::GradeTooLowException::what() const throw()
{
    return ("his/her Grade is too low!\n");
}

const std::string &Form::getName() const
{
    return (_name);
}
int Form::getGradeToSign() const
{
    return (_gradeToSign);
}

int Form::getGradeToExecute() const
{
    return (_gradeToExecute);
}

bool Form::isFormSigned() const
{
    return (_isSigned);
}

void Form::beSigned(Bureaucrat *bur)
{
    if (bur->getGrade() <= _gradeToSign)
    _isSigned = true;
    else
        throw GradeTooLowException();
}

std::ostream	&operator <<(std::ostream &o, const Form &form)
{
	o << "Is "<< form.getName() << " signed? :"<< (form.isFormSigned() ? "Yes" : "No") << "\n";
	o << form.getName() << " form requires grade " << form.getGradeToSign() << " to sign and grade " << form.getGradeToExecute() << " to execute.\n";
	return (o);
}

Form::Form(const Form &src): _name(src.getName() + "_copy"), _isSigned(src.isFormSigned()), _gradeToSign(src.getGradeToSign()), _gradeToExecute(src.getGradeToExecute())
{
    std::cout << "Copy constructor called\n";
}