#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <cstdlib>
#include <ctime>
#include <iostream>

int	main()
{
	Bureaucrat	big_chungus("Big Chungus", 1);
	Bureaucrat	medium_chungus("Medium Chungus", 10);
	ShrubberyCreationForm	shrub("local");
	RobotomyRequestForm		bot("Bender");
	PresidentialPardonForm	joe("Joe Mama");

	std::srand(std::time({}));

	std::cout << big_chungus << '\n' << medium_chungus << '\n' << shrub << '\n' << bot << '\n' << joe << '\n' << std::endl;

	medium_chungus.executeForm(shrub);
	medium_chungus.signForm(shrub);
	medium_chungus.executeForm(shrub);
	std::cout << std::endl;

	medium_chungus.signForm(bot);
	medium_chungus.executeForm(bot);
	std::cout << std::endl;

	medium_chungus.signForm(joe);
	medium_chungus.executeForm(joe);
	std::cout << std::endl;

	big_chungus.signForm(joe);
	big_chungus.executeForm(joe);
	std::cout << std::endl;

	std::cout << shrub << '\n' << bot << '\n' << joe << std::endl;
}
