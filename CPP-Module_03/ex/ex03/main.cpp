/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 14:14:10 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/26 16:03:02 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main()
{
	ClapTrap a("Miguelito");
	ClapTrap b("Joselito");
	
	a.setAttackDamage(5);
	b.setAttackDamage(3);
	
	std::cout << RED << std::endl << "=== Round 1 ===" << RESET << std::endl;
	a.attack("Joselito");
	b.takeDamage(a.getAttackDamage());

	b.attack("Miguelito");
	a.takeDamage(b.getAttackDamage());

	std::cout << RED << std::endl << "=== Round 2 ===" << RESET << std::endl;
	b.beRepaired(2);

	a.attack("Joselito");
	b.takeDamage(a.getAttackDamage());

	a.announceBattleResult(b);

	std::cout << YELLOW << std::endl << "=== ScavTrap turn ===" << RESET << std::endl;
	ScavTrap sc("Guardian");
	
	sc.attack("intruder");
	sc.takeDamage(30);
	sc.beRepaired(10);
	sc.attack("thief");
	sc.guardGate();

	std::cout << CYAN << std::endl << "=== FragTrap turn ===" << RESET << std::endl;
	FragTrap frag("Terminator");

	frag.attack("bad guy");
	frag.takeDamage(50);
	frag.beRepaired(20);
	frag.highFivesGuys();

	std::cout << MAGENTA << std::endl << "=== Diamond turn ===" << RESET << std::endl;
	DiamondTrap shiny("Shiny");

	shiny.attack("enemy");
	shiny.whoAmI();

	std::cout << std::endl;
	return 0;
}
