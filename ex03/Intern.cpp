#include "Intern.hpp"
#include "AForm.hpp"
#include <string>

Intern::Intern()
{}

Intern::Intern(Intern const & original)
{}

Intern::~Intern()
{}

Intern& Intern::operator=(Intern const & original)
{
	return *this;
}

AForm&	Intern::makeForm(std::string formName, std::string target) const
{
	//make the form now please
}