#include <exception>
#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        Bureaucrat Bob("Bob", 1);
        std::cout << Bob;
        Form f1("license", 2, 110);
        Bob.signForm(f1);
        std::cout << f1;
        Bureaucrat	sophie = Bureaucrat("Sophie", 130);
        std::cout << sophie;
        Form f2("ID", 129, 110);
        sophie.signForm(f2);
        std::cout << f2;
        Bureaucrat Ed(sophie);
        Ed.signForm(f2);
        std::cout << f2;
        Form f3(f1);
        std::cout << f3;
        
        
    }
    catch (std::exception & e)
    {
        std::cout << "Caught: " << e.what();
    }
}