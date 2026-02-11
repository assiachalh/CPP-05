#ifndef INTERN_HPP
#define INTERN_HPP

#include <iostream>
#include <string>

class AForm;

class Intern
{
public:
  Intern();
  ~Intern();
  AForm *makeForm(std::string name, std::string target);

  class FormNotCreate : public std::exception
  {
    const char *what() const throw()
    {
      return "form not create";
    }
  };
};

#endif