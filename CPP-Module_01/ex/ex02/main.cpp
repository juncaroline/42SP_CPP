/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 18:15:26 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/08 18:34:37 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main (void)
{
	std::string inital = "HI THIS IS BRAIN";
	std::string* PTR = &inital;
	std::string& REF = inital;

	std::cout << "The memory address of the string is: " << &inital << std::endl;
	std::cout << "The memory address held by PTR is: " << PTR << std::endl;
	std::cout << "The memory address held by REF is: " << &REF << std::endl;

	std::cout << "Value of the string is: " << inital << std::endl;
	std::cout << "Value pointed to by PTR is: " << *PTR << std::endl;
	std::cout << "Value pointed to by REF is: " << REF << std::endl;
	return 0;
}
