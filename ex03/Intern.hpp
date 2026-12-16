#ifndef INTERN_HPP
# define INTERN_HPP

class Intern
{
	public:
	Intern();
	Intern(Intern const & original);

	virtual ~Intern();

	Intern& operator=(Intern const & original);

	// void	makeForm(param1, param2) const;
};

#endif