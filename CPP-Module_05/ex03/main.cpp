/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 10:48:58 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/07/31 14:51:59 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int	main(void)
{
	std::cout << GREEN << "\n========== Multiple forms creation ==========" << RESET << std::endl;

	try
	{
		Intern someRandomIntern;
		AForm* rrf;
		
		std::cout << "\n--- Shrubbery Creation Form ---" << std::endl;
		AForm* scf = someRandomIntern.makeForm("shrubbery creation", "Garden");
		std::cout << *scf << std::endl;
		delete scf;

		std::cout << "\n--- Robotomy Request Form ---" << std::endl;
		rrf = someRandomIntern.makeForm("robotomy request", "Bender");
		std::cout << *rrf << std::endl;
		delete rrf;

		std::cout << "\n--- Presidential Pardon Form ---" << std::endl;
		AForm* ppf = someRandomIntern.makeForm("presidential pardon", "Arthur Dent");
		std::cout << *ppf << std::endl;
		delete ppf;
		
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << GREEN << "\n========== Invalid form ==========" << RESET << std::endl;

	try
	{
		Intern intern2;
		AForm* invalidForm = intern2.makeForm("invalid form", "Target");
		delete invalidForm;
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << GREEN << "\n========== Test with Bureaucrat ==========" << RESET << std::endl;

	try
	{
		Intern intern3;
		Bureaucrat boss("Boss", 1);
		Bureaucrat employee("Employee", 150);
		
		std::cout << "\n--- Bureaucrat sign form created by intern ---" << std::endl;
		AForm* form = intern3.makeForm("robotomy request", "Robot");
		std::cout << *form << std::endl;
		
		boss.signForm(*form);
		std::cout << *form << std::endl;
		
		boss.executeForm(*form);
		
		delete form;
		
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << GREEN << "\n========== Multiple forms ==========" << RESET << std::endl;

	try
	{
		Intern intern5;
		AForm* forms[3];
		std::string formTypes[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
		std::string targets[3] = {"Forest", "C-3PO", "Ford Prefect"};
		for (int i = 0; i < 3; i++)
		{
			forms[i] = intern5.makeForm(formTypes[i], targets[i]);
			std::cout << *forms[i] << std::endl;
		}

		for (int i = 0; i < 3; i++)
			delete forms[i];
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	return 0;
}
