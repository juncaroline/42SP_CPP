/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 14:21:03 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/20 17:44:42 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
# define AANIMAL_HPP

# include <iostream>
# include <string>

#define RESET		"\033[0m"
#define RED			"\033[31m"
#define GREEN		"\033[32m"
#define YELLOW		"\033[33m"
#define BLUE		"\033[34m"
#define MAGENTA		"\033[35m"
#define CYAN		"\033[36m"
#define BOLDWHITE	"\033[1m\033[37m"

class AAnimal
{
	public:
		AAnimal();
		AAnimal(const AAnimal &src);
		AAnimal&operator=(const AAnimal &src);
		virtual ~AAnimal();
		
		virtual void makeSound() const = 0;
		std::string getType() const;
		
	protected:
		std::string type;
};

#endif