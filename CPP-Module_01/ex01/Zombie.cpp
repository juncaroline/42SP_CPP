/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 15:23:09 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/22 18:27:02 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(void)
{ }

Zombie::~Zombie(void)
{
	std::cout << "Zombie " << _name << " has been destroyed!" << std:: endl;
	return;
}

void Zombie::announce( void )
{
	std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std:: endl;
}

void Zombie::setName(std::string name)
{
	_name = name;
}
