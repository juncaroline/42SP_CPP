/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 12:02:22 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/20 14:18:54 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Animal.hpp"
#include "../includes/Brain.hpp"
#include "../includes/Dog.hpp"
#include "../includes/Cat.hpp"

int main()
{
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	std::cout << GREEN << "Animal: " << j->getType() << RESET << std::endl;
	std::cout << YELLOW << "Animal: " << i->getType() << RESET << std::endl;
	j->makeSound();
	i->makeSound();
	
	delete j;
	delete i;

	std::cout << "******************************************" << std::endl;

	const int size = 10;
	Animal *animals[size];

	for (int i = 0; i < size; i++)
	{
		if (i < size / 2)
			animals[i] = new Dog();
		else
			animals[i] = new Cat();
	}

	for (int i = 0; i < size; i++)
		animals[i]->makeSound();
	
	for (int i = 0; i < size; i++)
		delete animals[i];

	return 0;
}