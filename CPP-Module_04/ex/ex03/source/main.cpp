/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/22 10:50:25 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/22 17:23:30 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Ice.hpp"
#include "../includes/Cure.hpp"
#include "../includes/AMateria.hpp"
#include "../includes/Character.hpp"
#include "../includes/ICharacter.hpp"
#include "../includes/MateriaSource.hpp"
#include "../includes/IMateriaSource.hpp"

int main()
{
	IMateriaSource* src = new MateriaSource();
	AMateria* i = new Ice();
	AMateria* c = new Cure();
	src->learnMateria(i);
	src->learnMateria(c);

	ICharacter* me = new Character("me");

	AMateria* tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);

	ICharacter* bob = new Character("bob");

	me->use(0, *bob);
	me->use(1, *bob);

	std::cout << "******************************************" << std::endl;
	std::cout << RED << "Testing unknown materia" << RESET << std::endl;
	AMateria* unknown = src->createMateria("fire");
	if (!unknown)
		std::cout << "Unknown materia" << std::endl;

	std::cout << RED << "Testing number of materia" << RESET << std::endl;
	me->equip(src->createMateria("ice"));
	me->equip(src->createMateria("cure"));
	me->equip(src->createMateria("ice"));

	std::cout << RED << "Testing invalid index" << RESET << std::endl;
	me->use(4, *bob);
	me->use(-1, *bob);

	std::cout << RED << "Testing unequip and empty slot" << RESET << std::endl;
	me->unequip(1);
	delete tmp;
	me->use(1, *bob);

	std::cout << RED << "Testing equip after unequip" << RESET << std::endl;
	me->equip(src->createMateria("cure"));
	me->use(1, *bob);
	
	std::cout << "******************************************" << std::endl;

	delete i;
	delete c;
	delete bob;
	delete me;
	delete src;

	return 0;
}
