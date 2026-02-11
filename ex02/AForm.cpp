#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm()
    : name("default"), gradesign(1), gradeExecute(1), is_sign(false)
{
}
AForm::AForm(const std::string &name, const int gradesign, const int gradeExecute)
    : name(name), gradesign(gradesign), gradeExecute(gradeExecute), is_sign(false)
{
    if (gradesign < 1)
        throw AForm::GradeTooHighException();
    if (gradesign > 150)
        throw AForm::GradeTooLowException();
    if (gradeExecute < 1)
        throw AForm::GradeTooHighException();
    if (gradeExecute > 150)
        throw AForm::GradeTooLowException();
}
AForm::AForm(const AForm &other)
    : name(other.name), gradesign(other.gradesign), gradeExecute(other.gradeExecute), is_sign(other.is_sign)
{
}
AForm &AForm::operator=(const AForm &other)
{
    if (this != &other)
    {
        this->is_sign = other.is_sign;
    }
    return *this;
}
AForm::~AForm()
{
}
std::string AForm::getName() const
{
    return (name);
}
int AForm::getGradeSign() const
{
    return (gradesign);
}
int AForm::getGradeExecute() const
{
    return (gradeExecute);
}
bool AForm::getIsSign() const
{
    return (is_sign);
}
void AForm::beSigned(const Bureaucrat &b)
{
    if (b.getGrade() <= gradesign)
        is_sign = true;
    else
        throw AForm::GradeTooLowException();
}
std::ostream &operator<<(std::ostream &os, const AForm &f)
{
    os << f.getName() << ", sign grade " << f.getGradeSign()
       << ", exec grade " << f.getGradeExecute()
       << ", signed: " << f.getIsSign();
    return os;
}

void AForm::checkExecution(Bureaucrat const & executor) const
{
    if (!this->is_sign)
        throw AForm::FormNotSignedException();
    
    if (executor.getGrade() > this->gradeExecute)
        throw AForm::GradeTooLowException();
}