/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 18:45:50 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/22 18:28:40 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl(void)
{ }

Harl::~Harl(void)
{ }

void Harl::debug( void )
{
	std::cout << "[ DEBUG ]\n"
				"I love having extra bacon for my "
				"7XL-double-cheese-triple-pickle-specialketchup burger. "
				"I really do!\n"
				<< std::endl;
	return;
}

void Harl::info( void )
{
	std::cout << "[ INFO ]\n"
				"I cannot believe adding extra bacon costs more money. "
				"You didn't put enough bacon in my burger! "
				"If you did, I wouldn't be asking for more!\n"
				<< std::endl;
	return;
}

void Harl::warning( void )
{
	std::cout << "[ WARNING ]\n"
				"I think I deserve to have some extra bacon for free. "
				"I've been coming for years whereas you started working here since last month.\n"
				<< std::endl;
	return;
}

void Harl::error( void )
{
	std::cout << "[ ERROR ]\n"
				"This is unacceptable! "
				"I want to speak to the manager now.\n"
				<< std::endl;
	return;
}

int Harl::getLevelIndex(const std::string& level)
{
	if (level == "DEBUG")
		return 0;
	else if (level == "INFO")
		return 1;
	else if (level == "WARNING")
		return 2;
	else if (level == "ERROR")
		return 3;
	else
		return -1;
}

void Harl::complain( std::string level )
{
	int index = getLevelIndex(level);
	switch (index)
	{
		case 0:
			this->debug();
			index++;
		case 1:
			this->info();
			index++;
		case 2:
			this->warning();
			index++;
		case 3:
			this->error();
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
	}
}