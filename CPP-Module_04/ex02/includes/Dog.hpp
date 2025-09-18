/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 14:21:16 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/20 17:43:23 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

# include "AAnimal.hpp"
# include <iostream>

class Dog : public AAnimal
{
	public:
		Dog();
		Dog(const Dog &src);
		Dog&operator=(const Dog &src);
		~Dog();

		void makeSound() const;
};

#endif