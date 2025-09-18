/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 10:49:39 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/19 11:41:39 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <iostream>

#define RESET		"\033[0m"
#define RED			"\033[31m"
#define YELLOW		"\033[33m"
#define BLUE		"\033[34m"
#define BOLDWHITE	"\033[1m\033[37m"

class ClapTrap
{
	protected:
		std::string _name;
		unsigned int _hitPoints;
		unsigned int _energyPoints;
		unsigned int _attackDamage;

	public:
		ClapTrap();
		ClapTrap(std::string name);
		ClapTrap(const ClapTrap &src);
		ClapTrap&operator=(const ClapTrap &src);
		~ClapTrap();
		void attack(const std::string& target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);

		void setAttackDamage(unsigned int amount);
		unsigned int getAttackDamage() const;

		void announceBattleResult(const ClapTrap& opponent) const;
};

#endif