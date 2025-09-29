#pragma once
#include "AForm.hpp"

#include<cstdlib>
#include <ctime>

class RobotomyRequestForm : public AForm
{
    private:
        const std::string _target;
    public:
        RobotomyRequestForm(const std::string target);
        ~RobotomyRequestForm();
        void executeFormsAcion() const;
};