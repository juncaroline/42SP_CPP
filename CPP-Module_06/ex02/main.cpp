/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 15:09:56 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/04 15:40:03 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include <ctime>

int main(void)
{
	std::srand(std::time(NULL));

	std::cout << CYAN << "--- Random tests ---" << RESET << std::endl;
	for (int i = 0; i < 5; ++i)
	{
		Base* instance = generate();
		std::cout << GREEN << "Test " << i + 1 << ": \n" << RESET;
		identify(instance);
		identify(*instance);
		delete instance;
	}

	std::cout << CYAN << "\n--- Manual tests ---" << RESET << std::endl;

	A a;
	B b;
	C c;

	Base* ptr;

	ptr = &a;
	std::cout << YELLOW << "Identifying A: \n" << RESET;
	identify(ptr);
	identify(*ptr);

	ptr = &b;
	std::cout << YELLOW << "Identifying B: \n" << RESET;
	identify(ptr);
	identify(*ptr);

	ptr = &c;
	std::cout << YELLOW << "Identifying C: \n" << RESET;
	identify(ptr);
	identify(*ptr);

	return 0;
}
