/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 10:48:58 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/07/30 16:35:40 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int	main(void)
{
	std::cout << GREEN << "Testing valid bureaucrat" << RESET << std::endl;
	try
	{
		Bureaucrat valid("Joe", 20);
		std::cout << valid << std::endl;
		valid.incrementGrade();
		std::cout << valid << std::endl;
		valid.decrementGrade();
		std::cout << valid << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	std::cout << RED << "Testing invalid bureaucrat" << RESET << std::endl;
	try
	{
		Bureaucrat invalid_one("Claire", 0);
		std::cout << invalid_one << std::endl;
		invalid_one.incrementGrade();
		std::cout << invalid_one << std::endl;
		invalid_one.decrementGrade();
		std::cout << invalid_one << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}
	std::cout << RED << "Testing invalid bureaucrat" << RESET << std::endl;
	try
	{
		Bureaucrat invalid_two("Charlie", 160);
		std::cout << invalid_two << std::endl;
		invalid_two.incrementGrade();
		std::cout << invalid_two << std::endl;
		invalid_two.decrementGrade();
		std::cout << invalid_two << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	std::cout << BLUE << "Testing limit bureaucrat" << RESET << std::endl;
	try
	{
		Bureaucrat manager("Manager", 1);
		std::cout << manager << std::endl;
		manager.incrementGrade();
		std::cout << manager << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}
	std::cout << BLUE << "Testing limit bureaucrat" << RESET << std::endl;
	try
	{
		Bureaucrat junior("Intern", 150);
		std::cout << junior << std::endl;
		junior.decrementGrade();
		std::cout << junior << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}
}
