/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 14:32:12 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/22 18:27:50 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string nameB)
:_nameB(nameB), _weapon(NULL)
{ }

HumanB::~HumanB(void)
{ }

void HumanB::setWeapon(Weapon& weapon)
{
	_weapon = &weapon;
}

void HumanB::attack(void) const
{
	if (_weapon)
		std::cout << _nameB << " attacks with their " << _weapon->getType() << std::endl;
	else
		std::cout << _nameB << " has no weapon to attack!" << std::endl;
}