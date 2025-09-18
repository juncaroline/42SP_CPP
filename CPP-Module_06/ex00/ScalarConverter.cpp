/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 15:04:18 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/07/31 18:59:01 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(void)
{
	std::cout << "ScalarConverter default constructor called" << std::endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter &src)
{
	std::cout << "ScalarConverter copy constructor called" << std::endl;
	(void)src;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &src)
{
	std::cout << "ScalarConverter copy assignment operator called" << std::endl;
	(void)src;
	return *this;
}

ScalarConverter::~ScalarConverter(void)
{
	std::cout << "ScalarConverter destructor called" << std::endl;
}

void ScalarConverter::convertChar(double literal)
{
	if (literal < std::numeric_limits<char>::min() || literal > std::numeric_limits<char>::max() || std::isnan(literal))
		std::cout << "char: impossible" << std::endl;
	else if (!isprint(static_cast<char>(literal)))
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: '" << static_cast<char>(literal) << "'" << std::endl;
}

void ScalarConverter::convertInt(double literal)
{
	if (literal < std::numeric_limits<int>::min() || literal > std::numeric_limits<int>::max() || std::isnan(literal))
		std::cout << "int: impossible" << std::endl;
	else
		std::cout << "int: " << static_cast<int>(literal) << std::endl;
}

void ScalarConverter::convertFloat(double literal)
{
	if (std::isnan(literal))
		std::cout << "float: nanf" << std::endl;
	else if (std::isinf(literal))
	{
		std::cout << "float: ";
		if (literal > 0)
			std::cout << "inff";
		else
			std::cout << "-inff";
		std::cout << std::endl;
	}
	else if (literal < -std::numeric_limits<float>::min() || literal > std::numeric_limits<float>::max())
		std::cout << "float: impossible" << std::endl;
	else
		std::cout << std::fixed << std::setprecision(1) << "float: " << static_cast<float>(literal) << "f" << std::endl;
}

void ScalarConverter::convertDouble(double literal)
{
	if (std::isnan(literal))
		std::cout << "double: nan" << std::endl;
	else if (std::isinf(literal))
	{
		std::cout << "double: ";
		if (literal > 0)
			std::cout << "inf";
		else
			std::cout << "-inf";
		std::cout << std::endl;
	}
	else
		std::cout << std::fixed << std::setprecision(1) << "double: " << static_cast<double>(literal) << std::endl;
}

bool ScalarConverter::isChar(const std::string &input)
{
	if (input.length() == 1 && isprint(input[0]) && !isdigit(input[0]))
		return true;
	return false;
}

bool ScalarConverter::isInt(const std::string &input)
{
	if (input.empty())
		return false;
	size_t i = 0;
	if (input[0] == '-' || input[0] == '+')
		i++;
	if (input.length() == i)
		return false;
	while (i < input.length())
	{
		if (!isdigit(input[i]))
			return false;
		++i;
	}
	return true;
}
	
bool ScalarConverter::isFloat(const std::string &input)
{
	if (input.empty())
		return false;
	if (input == "nanf" || input == "+inff" || input == "-inff" || input == "inff")
		return true;
	size_t i = 0;
	if (input[0] == '-' || input[0] == '+')
		i++;
	bool hasDot = false;
	bool hasDigit = false;
	while (i < input.length() - 1)
	{
		char c = input[i];
		if (isdigit(c))
			hasDigit = true;
		else if (c == '.')
		{
			if (hasDot)
				return false;
			hasDot = true;
		}
		else
			return false;
		i++;
	}
	if (input[input.length() - 1] != 'f' || !hasDigit)
		return false;
	return true;
}

bool ScalarConverter::isDouble(const std::string &input)
{
	if (input.empty())
		return false;
	if (input == "nan" || input == "+inf" || input == "-inf" || input == "inf")
		return true;
	size_t i = 0;
	if (input[0] == '-' || input[0] == '+')
		i++;
	bool hasDot = false;
	bool hasDigit = false;
	while (i < input.length())
	{
		char c = input[i];
		if (isdigit(c))
			hasDigit = true;
		else if (c == '.')
		{
			if (hasDot)
				return false;
			hasDot = true;
		}
		else
			return false;
		i++;
	}
	if (input[input.length() - 1] == 'f' || !hasDigit)
		return false;
	return true;
}

void ScalarConverter::convert(const std::string &input)
{
	double literal;
	if (isChar(input))
		literal = input[0];
	else if (isInt(input))
		literal = std::atoi(input.c_str());
	else if (isFloat(input))
		literal = std::atof(input.c_str());
	else if (isDouble(input))
		literal = std::atof(input.c_str());
	else
	{
		std::cerr << "Error: Invalid input" << std::endl;
		return;
	}
	
	convertChar(literal);
	convertInt(literal);
	convertFloat(literal);
	convertDouble(literal);
}
