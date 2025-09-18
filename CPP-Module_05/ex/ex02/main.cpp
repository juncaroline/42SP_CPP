/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 10:48:58 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/07/31 14:31:51 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <fstream>

int	main(void)
{
	std::cout << MAGENTA << "=== Testing ShrubberyCreationForm ===" << RESET << std::endl;
	try
	{
		Bureaucrat alice("Alice", 140);
		Bureaucrat bob("Bob", 150);
		ShrubberyCreationForm shrub("home");
		
		std::cout << alice << std::endl;
		std::cout << shrub << std::endl;
		
		alice.signForm(shrub);
		alice.executeForm(shrub);
		
		std::cout << "\nTrying with lower grade bureaucrat:" << std::endl;
		bob.signForm(shrub);
		bob.executeForm(shrub);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << MAGENTA << "\n=== Testing ShrubberyCreationForm File Creation ===" << RESET << std::endl;
	try
	{
		Bureaucrat executor("Executor", 130);
		ShrubberyCreationForm shrubTest("garden");
		
		std::cout << "Creating and executing ShrubberyCreationForm..." << std::endl;
		std::cout << shrubTest << std::endl;
		
		executor.signForm(shrubTest);
		executor.executeForm(shrubTest);
		
		std::ifstream checkFile("garden_shrubbery");
		if (checkFile.is_open())
		{
			std::cout << GREEN << "File 'garden_shrubbery' was successfully created!" << RESET << std::endl;
			std::cout << "File contents:" << std::endl;
			std::string line;
			while (std::getline(checkFile, line))
				std::cout << line << std::endl;
			checkFile.close();
		}
		else
			std::cout << RED << "File 'garden_shrubbery' was not created!" << RESET << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	
	std::cout << MAGENTA << "\n=== Testing RobotomyRequestForm ===" << RESET << std::endl;
	try
	{
		Bureaucrat charlie("Charlie", 40);
		Bureaucrat dave("Dave", 80);
		RobotomyRequestForm robot("Bender");
		
		std::cout << charlie << std::endl;
		std::cout << robot << std::endl;
		
		charlie.signForm(robot);
		charlie.executeForm(robot);
		
		dave.signForm(robot);
		dave.executeForm(robot);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << MAGENTA << "\n=== Testing PresidentialPardonForm ===" << RESET << std::endl;
	try
	{
		Bureaucrat president("President", 1);
		Bureaucrat intern("Intern", 26);
		PresidentialPardonForm pardon("Classified");
		
		std::cout << president << std::endl;
		std::cout << pardon << std::endl;
		
		president.signForm(pardon);
		president.executeForm(pardon);
		
		std::cout << "\nTrying with lower grade bureaucrat:" << std::endl;
		intern.signForm(pardon);
		intern.executeForm(pardon);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	return 0;
}
