#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(const std::string target): AForm("Presidential Pardon Form", 25, 5), _target(target)
{
    std::cout << "PresidentialPardonForm constructor called\n";
}

PresidentialPardonForm::~PresidentialPardonForm()
{
    std::cout << "PresidentialPardonForm deconstructor called\n";
}

void PresidentialPardonForm::executeFormsAcion() const
{
    std::cout << _target << " have been pardoned by Zaphod Beeblebrox.\n";
}
