#ifndef SHRUBBERYCREATIONFORM_HPP
#define  SHRUBBERYCREATIONFORM_HPP

#include <string>
#include <iostream>
#include <fstream>
#include "AForm.hpp"
#include "Bureaucrat.hpp"

class ShrubberyCreationForm : public AForm
{
    private:
    std::string target;

    public:
    void execute(Bureaucrat const & executor) const;
    ShrubberyCreationForm(const std::string& target);


};


#endif