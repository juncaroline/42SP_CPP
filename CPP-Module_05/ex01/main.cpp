/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 10:48:58 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/07/30 16:35:57 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main(void)
{
	std::cout << GREEN << "Testing valid form creation" << RESET << std::endl;
	try
	{
		Form form1("Valid Form", 50, 25);
		std::cout << form1 << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	std::cout << CYAN << "Attemp to create form with grade too high" << RESET << std::endl;
	try
	{
		Form form2("Invalid Form", 0, 25);
		std::cout << form2 << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	std::cout << CYAN << "Attempt to create form with grade too low" << RESET << std::endl;
	try
	{
		Form form3("Invalid Form", 50, 151);
		std::cout << form3 << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	std::cout << MAGENTA << "Testing form to be signed" << RESET << std::endl;
	try
	{
		Bureaucrat highGrade("Manager", 10);
		Form importantForm("Important Document", 50, 30);
		
		std::cout << "Before signing: " << importantForm << std::endl;
		std::cout << "Status: ";
		if (importantForm.isSigned())
			std::cout << "Signed" << std::endl;
		else
			std::cout << "Not Signed" << std::endl;

		highGrade.signForm(importantForm);
		
		std::cout << "After signing: " << importantForm << std::endl;
		std::cout << "Status: ";
		if (importantForm.isSigned())
			std::cout << "Signed" << std::endl;
		else
			std::cout << "Not Signed" << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	std::cout << MAGENTA << "Testing form to not be signed" << RESET << std::endl;
	try
	{
		Bureaucrat lowGrade("Intern", 125);
		Form restrictedForm("Top Secret", 20, 10);
		
		std::cout << "Before signing: " << restrictedForm << std::endl;
		std::cout << "Status: ";
		if (restrictedForm.isSigned())
			std::cout << "Signed" << std::endl;
		else
			std::cout << "Not Signed" << std::endl;

		lowGrade.signForm(restrictedForm);
		
		std::cout << "After signing: " << restrictedForm << std::endl;
		std::cout << "Status: ";
		if (restrictedForm.isSigned())
			std::cout << "Signed" << std::endl;
		else
			std::cout << "Not Signed" << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}
}
