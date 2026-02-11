#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <string>

class Bureaucrat;

class Form
{
private:
    const std::string name;
    const int gradesign;
    const int gradeExecute;
    bool is_sign;

public:
    Form();
    Form(const std::string& name, const int gradesign, const int gradeExecute);
    Form(const Form &other);
    Form &operator=(const Form &other);
    ~Form();
    std::string getName() const;
    int getGradeSign() const;
    void beSigned(const Bureaucrat &b);
    int getGradeExecute() const;
    bool getIsSign() const;
    class GradeTooHighException : public std::exception
    {
        const char *what() const throw()
        {
            return "can not be signed because grade is too high";
        }
    };
    class GradeTooLowException : public std::exception
    {
        const char *what() const throw()
        {
            return "can not be signed because grade is too low";
        }
    };
};
std::ostream &operator<<(std::ostream &os, const Form &f);

#endif