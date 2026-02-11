#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <string>

class Bureaucrat;

class AForm
{
private:
    const std::string name;
    const int gradesign;
    const int gradeExecute;
    bool is_sign;

protected:
    void checkExecution(Bureaucrat const &executor) const;

public:
    AForm();
    AForm(const std::string &name, const int gradesign, const int gradeExecute);
    AForm(const AForm &other);
    AForm &operator=(const AForm &other);
    ~AForm();
    std::string getName() const;
    int getGradeSign() const;
    void beSigned(const Bureaucrat &b);
    int getGradeExecute() const;
    bool getIsSign() const;
    virtual void execute(Bureaucrat const &executor) const = 0;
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
    class FormNotSignedException : public std::exception
    {
        const char *what() const throw()
        {
            return "Form is not signed";
        }
    };
};
std::ostream &operator<<(std::ostream &os, const AForm &f);

#endif