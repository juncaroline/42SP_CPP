/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 14:21:11 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/20 17:43:20 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

# include "AAnimal.hpp"
# include <iostream>

class Cat : public AAnimal
{
	public:
		Cat();
		Cat(const Cat &src);
		Cat&operator=(const Cat &src);
		~Cat();

		void makeSound() const;
};

#endif