#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>
#include <exception>
#include "AForm.hpp"

class Bureaucrat
{
private:
    const std::string name;
    int grade;

public:
    Bureaucrat();
    Bureaucrat(const std::string& name, int grade);
    ~Bureaucrat();
    Bureaucrat(const Bureaucrat &other);
    Bureaucrat &operator=(const Bureaucrat &other);
    int getGrade() const;
    std::string getName() const;
    void signForm(AForm &f);
    void incrementGrade();
    void decrementGrade();
    void executeForm(AForm const & form) const;
    class GradeTooHighException : public std::exception
    {
        const char *what() const throw()
        {
            return "Grade too high";
        }
    };
    class GradeTooLowException : public std::exception
    {
        const char *what() const throw()
        {
            return "Grade too low";
        }
    };
};
std::ostream &operator<<(std::ostream &os, const Bureaucrat &b);

#endif