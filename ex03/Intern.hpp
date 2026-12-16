#ifndef INTERN_HPP
# define INTERN_HPP

# include "AForm.hpp"
# include <string>
class Intern
{
	public:
	Intern();
	Intern(Intern const & original);

	virtual ~Intern();

	Intern& operator=(Intern const & original);

	AForm&	makeForm(std::string formName, std::string target) const;
};

#endif