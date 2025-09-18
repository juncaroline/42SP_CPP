/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 18:46:45 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/07/31 14:34:07 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP

#include <iostream>
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

# define RESET		"\033[0m"
# define RED		"\033[31m"
# define GREEN		"\033[32m"
# define YELLOW		"\033[33m"
# define BLUE		"\033[34m"
# define MAGENTA	"\033[35m"
# define CYAN		"\033[36m"
# define BOLDWHITE	"\033[1m\033[37m"

class Intern
{
	private:
		AForm* _createShrubberyCreationForm(const std::string &target);
		AForm* _createRobotomyRequestForm(const std::string &target);
		AForm* _createPresidentialPardonForm(const std::string &target);

	public:
		Intern(void);
		Intern(const Intern &src);
		Intern &operator=(const Intern &src);
		~Intern(void);

		AForm* makeForm(const std::string &formName, const std::string &target);

		class UnknownFormException : public std::exception
		{
			public:
				const char* what() const throw();
		};
};

#endif