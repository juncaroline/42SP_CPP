/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 16:16:21 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/20 14:17:32 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Animal.hpp"
#include "../includes/Dog.hpp"
#include "../includes/Cat.hpp"
#include "../includes/WrongAnimal.hpp"
#include "../includes/WrongCat.hpp"

int main()
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	std::cout << GREEN << "Animal: " << j->getType() << RESET << std::endl;
	std::cout << YELLOW << "Animal: " << i->getType() << RESET << std::endl;
	j->makeSound();
	i->makeSound();
	meta->makeSound();

	delete meta;
	delete i;
	delete j;

	std::cout << "******************************************" << std::endl;
	const WrongAnimal* wrongMeta = new WrongAnimal();
	const WrongAnimal* wrongCat = new WrongCat();

	std::cout << RED << "WrongAnimal: " << wrongMeta->getType() << RESET << std::endl;
	std::cout << BLUE << "WrongAnimal: " << wrongCat->getType() << RESET << std::endl;
	wrongMeta->makeSound();
	wrongCat->makeSound();
	
	delete wrongMeta;
	delete wrongCat;
	std::cout << "******************************************" << std::endl;
	
	return 0;
}