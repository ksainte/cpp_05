#include "AForm.hpp"

#include "Bureaucrat.hpp"

AForm::AForm(const std::string name, const int gradeToSign, const int gradeToExecute): _name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
    std::cout << "AForm constructor called\n";
    if (_gradeToSign < 1 || _gradeToExecute < 1)
        throw GradeTooHighException();
    else if (_gradeToSign > 150 || _gradeToExecute > 150)
        throw GradeTooLowException();
}

AForm::~AForm()
{
    std::cout << "AForm deconstructor called\n";
}

const char *AForm::GradeTooHighException::what() const throw()
{
    return ("his/her Grade is too high!\n");
}

const char *AForm::GradeTooLowException::what() const throw()
{
    return ("his/her Grade is too low!\n");
}

const char *AForm::FormNotSignedException::what() const throw()
{
    return ("the given form haven't been signed yet!\n");
}

const std::string &AForm::getName() const
{
    return (_name);
}
int AForm::getGradeToSign() const
{
    return (_gradeToSign);
}

int AForm::getGradeToExecute() const
{
    return (_gradeToExecute);
}

bool AForm::isFormSigned() const
{
    return (_isSigned);
}

void AForm::beSigned(Bureaucrat *bur)
{
    if (bur->getGrade() <= _gradeToSign)
    _isSigned = true;
    else
        throw GradeTooLowException();
}

std::ostream	&operator <<(std::ostream &o, const AForm &form)
{
	o << "Is "<< form.getName() << " signed? :"<< (form.isFormSigned() ? "Yes" : "No") << "\n";
	o << form.getName() << " form requires grade " << form.getGradeToSign() << " to sign and grade " << form.getGradeToExecute() << " to execute.\n";
	return (o);
}

AForm::AForm(const AForm &src): _name(src.getName() + "_copy"), _isSigned(src.isFormSigned()), _gradeToSign(src.getGradeToSign()), _gradeToExecute(src.getGradeToExecute())
{
    std::cout << "Copy constructor called\n";
}

void AForm::execute(Bureaucrat const &executor) const
{
    if (_isSigned == false)
        throw FormNotSignedException();
    if (executor.getGrade() > _gradeToExecute)
        throw GradeTooLowException();
    executeFormsAcion();
}