/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 14:42:27 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/07/31 14:46:37 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP

#include <iostream>
#include <exception>

class Bureaucrat;

# define RESET		"\033[0m"
# define RED		"\033[31m"
# define GREEN		"\033[32m"
# define YELLOW		"\033[33m"
# define BLUE		"\033[34m"
# define MAGENTA	"\033[35m"
# define CYAN		"\033[36m"
# define BOLDWHITE	"\033[1m\033[37m"

class AForm
{
	private:
		static const int	HIGHEST_GRADE = 1;
		static const int	LOWEST_GRADE = 150;
		const std::string	_name;
		bool				_signed;
		const int			_signGrade;
		const int			_executeGrade;
		const std::string	_target;

	protected:
		virtual void beExecuted(void) const = 0;

	public:
		AForm(void);
		AForm(const AForm &src);
		AForm &operator=(const AForm &src);
		virtual ~AForm(void);

		AForm(std::string name, int signGrade, int executeGrade, const std::string& target);

		const std::string getName(void) const;
		bool isSigned(void) const;
		int getSignGrade(void) const;
		int getExecuteGrade(void) const;
		const std::string getTarget(void) const;

		void beSigned(const Bureaucrat &bureaucrat);
		void execute(Bureaucrat const & executor) const;

		class GradeTooHighException : public std::exception
		{
			public:
				const char* what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			public:
				const char* what() const throw();
		};
		class FormNotSignedException : public std::exception
		{
			public:
				const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& out, const AForm& form);

#endif