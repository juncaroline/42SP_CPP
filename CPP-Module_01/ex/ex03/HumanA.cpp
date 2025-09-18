/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 14:19:49 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/22 18:27:40 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string nameA, Weapon& weapon)
:_nameA(nameA), _weapon(weapon)
{ }

HumanA::~HumanA(void)
{ }

void HumanA::attack(void) const
{
	std::cout << _nameA << " attacks with their " << _weapon.getType() << std::endl;
}
