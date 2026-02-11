#ifndef ROBOTOMYREQUESTFORM_HPP
#define  ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
#include <iostream>
#include <string>
#include "Bureaucrat.hpp"
#include <bits/stdc++.h>


class RobotomyRequestForm : public AForm
{
    private:
    std::string target;

    public:
    void execute(Bureaucrat const & executor) const;
    RobotomyRequestForm(const std::string& target);
    

};


#endif