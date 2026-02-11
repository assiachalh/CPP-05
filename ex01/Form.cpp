#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form()
    : name("default"), gradesign(1), gradeExecute(1), is_sign(false)
{
}
Form::Form(const std::string &name, const int gradesign, const int gradeExecute)
    : name(name), gradesign(gradesign), gradeExecute(gradeExecute), is_sign(false)
{
    if (gradesign < 1)
        throw Form::GradeTooHighException();
    if (gradesign > 150)
        throw Form::GradeTooLowException();
    if (gradeExecute < 1)
        throw Form::GradeTooHighException();
    if (gradeExecute > 150)
        throw Form::GradeTooLowException();
}
Form::Form(const Form &other)
    : name(other.name), gradesign(other.gradesign), gradeExecute(other.gradeExecute), is_sign(other.is_sign)
{
}
Form &Form::operator=(const Form &other)
{
    if (this != &other)
    {
        this->is_sign = other.is_sign;
    }
    return *this;
}
Form::~Form()
{
}
std::string Form::getName() const
{
    return (name);
}
int Form::getGradeSign() const
{
    return (gradesign);
}
int Form::getGradeExecute() const
{
    return (gradeExecute);
}
bool Form::getIsSign() const
{
    return (is_sign);
}
void Form::beSigned(const Bureaucrat &b)
{
    if (b.getGrade() <= gradesign)
        is_sign = true;
    else
        throw Form::GradeTooLowException();
}
std::ostream &operator<<(std::ostream &os, const Form &f)
{
    os << f.getName() << ", sign grade " << f.getGradeSign()
       << ", exec grade " << f.getGradeExecute()
       << ", signed: " << f.getIsSign();
    return os;
}
