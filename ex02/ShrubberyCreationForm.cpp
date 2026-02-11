#include "ShrubberyCreationForm.hpp"

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
    checkExecution(executor);
    std::ofstream file((target + "_shrubbery").c_str());
    if (file.is_open())
    {
        file << "       _-_\n";
        file << "    /~~   ~~\\\n";
        file << "   /~~         ~~\\\n";
        file << "  {               }\n";
        file << "   \\  _-     -_  /\n";
        file << "     ~  \\\\ //  ~\n";
        file << "         | |\n";
        file << "         | |\n";
        file << "        // \\\\\n";
        file.close();
    }
}
ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target) : AForm("ShrubberyCreationForm", 145, 137), target(target)
{
}
