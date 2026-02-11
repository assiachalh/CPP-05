#include "Form.hpp"
#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat b("assia", 10);
        Form a("ana", 10, 1);
        b.signForm(a);
        std::cout << b << std::endl;
        std::cout << a << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
}
