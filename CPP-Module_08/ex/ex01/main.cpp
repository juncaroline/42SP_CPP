/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 17:36:03 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/11 17:38:35 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int main()
{
	{
		std::cout << GREEN << "Subject test" << RESET << std::endl;
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		std::cout << "Shortest Span: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest Span: " << sp.longestSpan() << std::endl;
	}

	{
		std::cout << GREEN << "\nAdd test #1" << RESET << std::endl;
		Span sp (50000);
		std::vector<int> number;
		for (int i = 0; i < 50000; i++)
			number.push_back(rand());
		sp.addNumbers(number.begin(), number.end());
		std::cout << "Shortest Span: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest Span: " << sp.longestSpan() << std::endl;
	}

	{
		std::cout << GREEN << "\nAdd test #2: full Span" << RESET << std::endl;
		try
		{
			Span sp(2);
			sp.addNumber(1);
			sp.addNumber(2);
			sp.addNumber(3);
		}
		catch (const std::exception& e)
		{
			std::cout << "Exception: " << e.what() << std::endl;
		}
	}

	{
		std::cout << GREEN << "\nAdd test #3: not enough elements" << RESET << std::endl;
		try
		{
			Span sp(5);
			sp.addNumber(42);
			std::cout << sp.shortestSpan() << std::endl;
		}
		catch (const std::exception& e)
		{
			std::cout << "Exception: " << e.what() << std::endl;
		}
	}

	{
		std::cout << GREEN << "\nAdd test #5: empty Span" << RESET << std::endl;
		try
		{
			Span sp(5);
			std::cout << sp.longestSpan() << std::endl;
		}
		catch (const std::exception& e)
		{
			std::cout << "Exception: " << e.what() << std::endl;
		}
	}

	{
		std::cout << GREEN << "\nAdd test #6: testing addNumbers() function" << RESET << std::endl;
		try
		{
			Span sp(5);
			std::vector<int> numbers;
			int arr[] = {5, 8, 3, 42, 35};
			sp.addNumbers(arr, arr + 5);
			std::cout << "Shortest Span: " << sp.shortestSpan() << std::endl;
			std::cout << "Longest Span: " << sp.longestSpan() << std::endl;
		}
		catch (const std::exception& e)
		{
			std::cout << "Exception: " << e.what() << std::endl;
		}
	}
	return 0;
}