/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 16:24:45 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/05 14:23:12 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

int main( void )
{
	int intArray[] = {1, 2, 3, 4, 5};
	std::string stringArray[] = {"Hi", "Hello", "Ciao", "Bonjour", "Ola"};
	double doubleArray[] = {1.1, 2.2, 3.3, 4.4, 5.5};
	char charArray[] = {'a', 'b', 'c', 'd', 'e'};

	std::cout << YELLOW << "Integers:" << RESET << std::endl;
	iter(intArray, 5, printElement<int>);

	std::cout << YELLOW << "\nStrings:" << RESET << std::endl;
	iter(stringArray, 5, printElement<std::string>);

	std::cout << YELLOW << "\nDoubles:" << RESET << std::endl;
	iter(doubleArray, 5, printElement<double>);

	std::cout << YELLOW << "\nChars:" << RESET << std::endl;
	iter(charArray, 5, printElement<char>);

	return 0;
}
