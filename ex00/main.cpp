#include <exception>
#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat Bob("Bob", 1);

        std::cout << Bob;
        Bob.decrementGrade();
        std::cout << Bob;
        Bob.incrementGrade();
        std::cout << Bob;        
        Bureaucrat	sophie = Bureaucrat("Sophie", 150);
        std::cout << sophie;
        Bureaucrat	Ted("Ted", 2); 
        std::cout << Ted;
        Ted = sophie;
        std::cout << Ted;
        Bureaucrat A(A);
        std::cout << A;
    }
    catch (std::exception & e)
    {
        std::cout << "Caught: " << e.what();
    }
}