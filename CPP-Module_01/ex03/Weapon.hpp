/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 18:42:00 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/12 14:07:11 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP

# include <iostream>

class Weapon
{
	public:
		Weapon(void);
		Weapon(const std::string& type);
		~Weapon(void);
		const std::string& getType(void) const;
		void setType(std::string _type);

	private:
		std::string _type;
};

#endif
