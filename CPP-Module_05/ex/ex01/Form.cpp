/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 14:44:12 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/07/31 11:40:03 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form(void) : _name("Default"), _signGrade(150), _executeGrade(150)
{
	_signed = false;
	std::cout << "Default constructor called" << std::endl;
}

Form::Form(std::string name, int signGrade, int executeGrade): _name(name), _signGrade(signGrade), _executeGrade(executeGrade)
{
	if (signGrade < HIGHEST_GRADE || executeGrade < HIGHEST_GRADE)
		throw GradeTooHighException();
	else if (signGrade > LOWEST_GRADE || executeGrade > LOWEST_GRADE)
		throw GradeTooLowException();
	else
	{
		_signed = false;
		std::cout << _name << " form created with sign grade " << _signGrade << " and execute grade " << _executeGrade << std::endl;
	}
}

Form::Form(const Form &src) : _name(src._name), _signGrade(src._signGrade), _executeGrade(src._executeGrade)
{
	_signed = src._signed;
	std::cout << "Copy constructor called" << std::endl;
}

Form &Form::operator=(const Form &src)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &src)
	{
		this->_signed = src._signed;
	}
	return *this;
}

Form::~Form(void)
{
	std::cout << "Default destructor called" << std::endl;
}

std::string Form::getName(void) const
{
	return this->_name;
}

bool Form::isSigned(void) const
{
	return this->_signed;
}

int Form::getSignGrade(void) const
{
	return this->_signGrade;
}

int Form::getExecuteGrade(void) const
{
	return this->_executeGrade;
}

void Form::beSigned(const Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() <= this->_signGrade)
		this->_signed = true;
	else
		throw GradeTooLowException();
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "Grade is too high to sign form";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Grade is too low to sign form";
}

std::ostream& operator<<(std::ostream& out, const Form& form)
{
	out << form.getName() << ", form sign grade " << form.getSignGrade() << ", execute grade " << form.getExecuteGrade();
	return out;
}
