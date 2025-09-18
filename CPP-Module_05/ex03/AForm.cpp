/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 14:44:12 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/07/31 13:40:32 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(void) : _name("Default"), _signed(false), _signGrade(150), _executeGrade(150), _target("target")
{
	std::cout << "Default constructor called" << std::endl;
}

AForm::AForm(std::string name, int signGrade, int executeGrade, const std::string& target): _name(name), _signed(false), _signGrade(signGrade), _executeGrade(executeGrade), _target(target)
{
	if (signGrade < HIGHEST_GRADE || executeGrade < HIGHEST_GRADE)
		throw GradeTooHighException();
	else if (signGrade > LOWEST_GRADE || executeGrade > LOWEST_GRADE)
		throw GradeTooLowException();
	std::cout << _name << " form created with sign grade " << _signGrade << " and execute grade " << _executeGrade << std::endl;
}

AForm::AForm(const AForm &src) : _name(src._name), _signGrade(src._signGrade), _executeGrade(src._executeGrade), _target(src._target)
{
	std::cout << "Copy constructor called" << std::endl;
}

AForm &AForm::operator=(const AForm &src)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &src)
	{
		this->_signed = src.isSigned();
	}
	return *this;
}

AForm::~AForm(void)
{
	std::cout << "Default destructor called" << std::endl;
}

const std::string AForm::getName(void) const
{
	return this->_name;
}

bool AForm::isSigned(void) const
{
	return this->_signed;
}

int AForm::getSignGrade(void) const
{
	return this->_signGrade;
}

int AForm::getExecuteGrade(void) const
{
	return this->_executeGrade;
}

const std::string AForm::getTarget(void) const
{
	return this->_target;
}

void AForm::beSigned(const Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() <= this->_signGrade)
		this->_signed = true;
	else
		throw GradeTooLowException();
}

void AForm::execute(Bureaucrat const & executor) const
{
	if (!this->isSigned())
		throw FormNotSignedException();
	if (executor.getGrade() > this->getExecuteGrade())
		throw GradeTooLowException();
	this->beExecuted();
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return "Grade is too high to sign form";
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Grade is too low to sign form";
}

const char* AForm::FormNotSignedException::what() const throw()
{
	return "Form is not signed";
}

std::ostream& operator<<(std::ostream& out, const AForm& form)
{
	out << form.getName() << ", form sign grade " << form.getSignGrade() << ", execute grade " << form.getExecuteGrade();
	return out;
}
