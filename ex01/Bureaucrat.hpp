#include <iostream>
#include<string>
#include <stdexcept>

class Form;

class Bureaucrat
{
    private:
        std::string _name;
        int _grade;

    public:
        Bureaucrat(const std::string name, const int grade);
        Bureaucrat(const Bureaucrat &src);
	    Bureaucrat	&operator =(const Bureaucrat &src);
        ~Bureaucrat();
        const std::string &getName() const;
        int getGrade() const;
        void incrementGrade();
        void decrementGrade();
        void signForm(Form &form);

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
};

std::ostream	&operator <<(std::ostream &o, const Bureaucrat &bureaucrat);
