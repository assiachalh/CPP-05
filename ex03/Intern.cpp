#include "Intern.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern()
{
}
Intern::~Intern()
{
}
AForm *Intern::makeForm(std::string name, std::string target)
{
    std::string forms[] = {
        "robotomy request",
        "presidential pardon",
        "shrubbery creation"
    };

    for (int i = 0; i < 3; i++)
    {
        if (forms[i] == name)
        {
            std::cout << "Intern creates " << name << std::endl;

            if (i == 0)
                return new RobotomyRequestForm(target);
            if (i == 1)
                return new PresidentialPardonForm(target);
            if (i == 2)
                return new ShrubberyCreationForm(target);
        }
    }

    std::cout << "Error: form does not exist" << std::endl;
    return NULL;
}

