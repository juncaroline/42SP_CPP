/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 16:31:48 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/07 17:14:09 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

RPN::RPN(void){}

RPN::RPN(const RPN &other) : _stack(other._stack) {}

RPN &RPN::operator=(const RPN &other)
{
	if (this != &other)
		_stack = other._stack;
	return *this;
}

RPN::~RPN(void){}

void RPN::runCalculation(const std::string &expression)
{
	if (!isValidInput(expression))
		throw InvalidExpression();
	std::istringstream iss(expression);
	std::string token;
	while (iss >> token)
	{
		if (token.size() == 1 && std::isdigit(token[0]))
			_stack.push(token[0] - '0');
		else if (token.size() == 1 && (token[0] == '+' || token[0] == '-' ||
			token[0] == '*' || token[0] == '/'))
		{
			if (_stack.size() < 2)
				throw InvalidExpression();
			int b = _stack.top(); _stack.pop();
			int a = _stack.top(); _stack.pop();
			_stack.push(runOperation(a, b, token[0]));
		}
		else
			throw InvalidExpression();
	}
	if (_stack.size() != 1)
		throw InvalidExpression();
	std::cout << _stack.top() << std::endl;
}

bool RPN::isValidInput(const std::string &str)
{
	for (size_t i = 0; i < str.size(); ++i)
	{
		if (!std::isdigit(str[i]) && str[i] != '+' && str[i] != '-' &&
			str[i] != '*' && str[i] != '/' && !std::isspace(str[i]))
			return false;
	}
	return true;
}

int RPN::runOperation(int a, int b, char op)
{
	switch (op)
	{
		case ('+'):
			return a + b;
		case ('-'):
			return a - b;
		case ('*'):
			return a * b;
		case ('/'):
			if (b == 0)
				throw InvalidExpression();
			return a / b;
		default:
			throw InvalidExpression();
	}
}

const char* RPN::InvalidExpression::what() const throw()
{
	return "Error";
}
