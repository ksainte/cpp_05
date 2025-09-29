#include<string>

class Bureaucrat;

class Form
{
    private:
        const std::string _name;
        bool _isSigned;
        const int _gradeToSign;
        const int _gradeToExecute;
    public:
        Form(const std::string name, const int gradeToSign, const int gradeToExecute);
        ~Form();
        Form(const Form &src);
        const std::string &getName() const;
        int getGradeToSign() const;
        int getGradeToExecute() const;
        bool isFormSigned() const;
        void beSigned(Bureaucrat *bur);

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

std::ostream	&operator <<(std::ostream &o, const Form &form);