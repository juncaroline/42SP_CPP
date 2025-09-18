/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 12:01:44 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/20 12:01:45 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_CPP
# define ANIMAL_CPP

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

class Animal
{
	public:
		Animal();
		Animal(const Animal &src);
		Animal&operator=(const Animal &src);
		virtual ~Animal();
		
		virtual void makeSound() const;
		std::string getType() const;
		
	protected:
		std::string type;
};

#endif