/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 16:45:17 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/07/31 14:21:19 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(void) : AForm("ShrubberyCreationForm", 145, 137, "target")
{
	std::cout << "Default constructor called for ShrubberyCreationForm" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target) : AForm("ShrubberyCreationForm", 145, 137, target)
{
	std::cout << "ShrubberyCreationForm constructor called for target: " << this->getTarget() << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &src) : AForm(src)
{
	std::cout << "Copy constructor called for ShrubberyCreationForm" << std::endl;
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &src)
{
	std::cout << "Copy assignment operator called for ShrubberyCreationForm" << std::endl;
	if (this != &src)
	{
		AForm::operator=(src);
	}
	return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm(void)
{
	std::cout << "Destructor called for ShrubberyCreationForm" << std::endl;
}

void ShrubberyCreationForm::beExecuted(void) const
{
	std::string filename = this->getTarget() + "_shrubbery";
	std::ofstream outfile(filename.c_str());
	if (outfile.is_open())
	{
		outfile << "         ccee88oo" << std::endl;
		outfile << "      C8O8O8Q8PoOb o8oo" << std::endl;
		outfile << "   dOB69QO8PdUOpugoO9bD" << std::endl;
		outfile << "  CgggbU8OU qOp qOdoUOdcb" << std::endl;
		outfile << "     6OuU  /p u gcoUodpP" << std::endl;
		outfile << "      \\\\\\//  /douUP" << std::endl;
		outfile << "        \\\\\\/////" << std::endl;
		outfile << "         |||/\\\\" << std::endl;
		outfile << "         |||\\\\/" << std::endl;
		outfile << "         |||||" << std::endl;
		outfile << "   .....//||||\\\\...." << std::endl;
		outfile.close();
		std::cout << "Shrubbery created at " << filename << std::endl;
	}
	else
	{
		std::cerr << "Error opening file for writing" << std::endl;
	}
	return;
}
