#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    try
    {
        Bureaucrat boss("Boss", 1);
        Bureaucrat worker("Worker", 140);

        ShrubberyCreationForm form1("home");

        std::cout << form1 << std::endl;

       
        worker.signForm(form1);

      
        worker.executeForm(form1);

       
        boss.signForm(form1);
        boss.executeForm(form1);
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
}
