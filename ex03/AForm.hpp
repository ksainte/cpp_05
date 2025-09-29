#pragma once

#include<string>

class Bureaucrat;

class AForm
{
    private:
        const std::string _name;
        bool _isSigned;
        const int _gradeToSign;
        const int _gradeToExecute;
    public:
        AForm(const std::string name, const int gradeToSign, const int gradeToExecute);
        AForm(const AForm &src);
        const std::string &getName() const;
        int getGradeToSign() const;
        int getGradeToExecute() const;
        bool isFormSigned() const;
        void beSigned(Bureaucrat *bur);
        void execute(Bureaucrat const &executor) const;
        virtual void executeFormsAcion() const = 0;
        virtual ~AForm();

        class GradeTooHighException : public std::exception 
        {
            public:
                const char* what() const throw();
        };
        class GradeTooLowException : public std::exception 
        {
            public:
                const char* what() const throw();
        };
        class FormNotSignedException : public std::exception 
        {
            public:
                const char* what() const throw();
        };
};

std::ostream	&operator <<(std::ostream &o, const AForm &form);