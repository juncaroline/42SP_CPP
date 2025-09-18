/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 16:49:37 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/08 17:28:54 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main (void)
{
	int N = 0;
	std::string name;
	const int MAX_ZOMBIES = 10000;

	while (true)
	{
		std::cout << "How many zombies do you want to create? ";
		std::cin >> N;
		std::cin.ignore();

		std::cout << "What is the name of your zombie? " << std::endl;
		std::getline(std::cin, name);
		if (!name.empty())
			break;
		std::cout << "Give me a name!" << std::endl;
	}

	if (N > 0 && N <= MAX_ZOMBIES && !name.empty())
	{
		Zombie* horde = zombieHorde(N, name);
		for (int i = 0; i < N; i++)
			horde[i].announce();
		delete[] horde;
	}
	else
		std::cout << "Invalid input!" << std::endl;
}
