/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 18:46:47 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/07/31 14:39:08 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern(void)
{
	std::cout << "Intern default constructor called" << std::endl;
}

Intern::Intern(const Intern &src)
{
	std::cout << "Intern copy constructor called" << std::endl;
	*this = src;
}

Intern &Intern::operator=(const Intern &src)
{
	std::cout << "Intern copy assignment operator called" << std::endl;
	(void)src;
	return *this;
}

Intern::~Intern(void)
{
	std::cout << "Intern destructor called" << std::endl;
}

AForm* Intern::makeForm(const std::string &formName, const std::string &target)
{
	std::string formTypes[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
	AForm* (Intern::*createForm[3])(const std::string&) = {
		&Intern::_createShrubberyCreationForm,
		&Intern::_createRobotomyRequestForm,
		&Intern::_createPresidentialPardonForm
	};

	for (int i = 0; i < 3; ++i)
	{
		if (formName == formTypes[i])
		{
			AForm* form = (this->*createForm[i])(target);
			std::cout << "Intern creates " << formName << std::endl;
			return form;
		}
	}
	throw UnknownFormException();
}

const char* Intern::UnknownFormException::what() const throw()
{
	return "Unknown form type";
}

AForm* Intern::_createShrubberyCreationForm(const std::string &target)
{
	return new ShrubberyCreationForm(target);
}

AForm* Intern::_createRobotomyRequestForm(const std::string &target)
{
	return new RobotomyRequestForm(target);
}

AForm* Intern::_createPresidentialPardonForm(const std::string &target)
{
	return new PresidentialPardonForm(target);
}
