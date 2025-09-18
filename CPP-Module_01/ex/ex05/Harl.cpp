/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 17:51:18 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/22 18:28:23 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl(void)
{ }

Harl::~Harl(void)
{ }

void Harl::debug( void )
{
	std::cout << "I love having extra bacon for my "
				"7XL-double-cheese-triple-pickle-specialketchup burger. "
				"I really do!"
				<< std::endl;
	return;
}

void Harl::info( void )
{
	std::cout << "I cannot believe adding extra bacon costs more money. "
				"You didn't put enough bacon in my burger! "
				"If you did, I wouldn't be asking for more!"
				<< std::endl;
	return;
}

void Harl::warning( void )
{
	std::cout << "I think I deserve to have some extra bacon for free. "
				"I've been coming for years whereas you started working here since last month."
				<< std::endl;
	return;
}

void Harl::error( void )
{
	std::cout << "This is unacceptable! "
				"I want to speak to the manager now."
				<< std::endl;
	return;
}
		
void Harl::complain( std::string level )
{
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	void (Harl::*comments[])() = {
		&Harl::debug,
		&Harl::info,
		&Harl::warning,
		&Harl::error
	};
	for (int i = 0; i < 4; i++)
	{
		if (level == levels[i])
		{
			(this->*comments[i])();
			return;
		}
	}
	std::cout << "Level not found." << std::endl;
}
