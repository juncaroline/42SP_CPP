/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 14:14:45 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/22 18:31:56 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(): ClapTrap("Default"), FragTrap(), ScavTrap()
{
	std::cout << "DiamondTrap default constructor called" << std::endl;
	this->_hitPoints = FragTrap::defaultHitPoints;
	this->_energyPoints = ScavTrap::defaultEnergyPoints;
	this->_attackDamage = FragTrap::defaultAttackDamage;
}

DiamondTrap::DiamondTrap(std::string name)
	: ClapTrap(name + "_clap_name"),
	FragTrap(name + "_frag_name"),
	ScavTrap(name + "_scav_name"),
	_name(name)
{
	std::cout << "DiamondTrap name constructor called for " << _name << std::endl;
	this->_hitPoints = FragTrap::defaultHitPoints;
	this->_energyPoints = ScavTrap::defaultEnergyPoints;
	this->_attackDamage = FragTrap::defaultAttackDamage;
}

DiamondTrap::DiamondTrap(const DiamondTrap &src)
	: ClapTrap(src), FragTrap(src), ScavTrap(src), _name(src._name)
{
	std::cout << "DiamondTrap copy constructor called for " << _name << std::endl;
}

DiamondTrap&DiamondTrap::operator=(const DiamondTrap &src)
{
	if (this != &src)
	{
		ClapTrap::operator=(src);
		FragTrap::operator=(src);
		ScavTrap::operator=(src);
		_name = src._name;
	}
	std::cout << "DiamondTrap copy assignment operator called for " << _name << std::endl;
	return *this;
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap destructor called for " << _name << std::endl;
}

void DiamondTrap::attack(const std::string& target)
{
	if(_energyPoints == 0 || _hitPoints == 0)
	{
		std::cout << "❌ DiamondTrap " << _name << " is out of energy or hit points and can't attack!" << std::endl;
		return;
	}
	_energyPoints--;
	std::cout << "💥 DiamondTrap " << _name << " attacks " << target << ", causing " << _attackDamage << " points of damage!" << std::endl;
}

void DiamondTrap::whoAmI(void)
{
	std::cout << "👋 I am " << _name << " and my ClapTrap name is " << ClapTrap::_name << std::endl;
}