#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP


#include "AForm.hpp"
#include <iostream>
#include <string>
#include "Bureaucrat.hpp"
#include <bits/stdc++.h>


class PresidentialPardonForm : public AForm
{
    private:
    std::string target;

    public:
    void execute(Bureaucrat const & executor) const;
    PresidentialPardonForm(const std::string& target);
};




#endif