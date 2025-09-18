/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 18:01:03 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/07 16:09:35 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <iostream>

class PhoneBook
{
	public:
		PhoneBook(void);
		~PhoneBook(void);
		void addContact(void);
		void searchContact(void) const;

	private:
		int _numberOfContacts;
		int _oldIndex;
		Contact _contacts[8];
		void	displayContact(int index) const;
		void	displayHeader() const;
		void	displayCompactContent(int index) const;
		std::string truncateValue(const std::string& s) const;
		std::string getInput(const std::string& prompt) const;
};

#endif