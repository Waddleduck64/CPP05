#ifndef INTERN_HPP
# define INTERN_HPP

# include "AForm.hpp"
# include <stdexcept>
# include <string>

class Intern
{
	public:
	Intern();
	Intern(Intern const & original);

	virtual ~Intern();

	Intern& operator=(Intern const & original);

	AForm&	makeForm(std::string formName, std::string target) const;

	class InvalidFormNameException : public std::invalid_argument
	{
		public:
			InvalidFormNameException() : std::invalid_argument("No form with this name exists.") {}
	};
};

#endif
