/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 16:06:10 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/07 16:15:45 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iomanip>
#include <sstream>
#include <cctype>

PhoneBook::PhoneBook(void)
: _numberOfContacts(0), _oldIndex(0)
{
	std::cout << "Phonebook Created" << std:: endl;
	return;
}

PhoneBook::~PhoneBook(void)
{
	std::cout << "Phonebook Destroyed" << std:: endl;
	return;
}

std::string PhoneBook::getInput(const std::string& prompt) const
{
	std::string input;
	while (true)
	{
		std::cout << prompt;
		std::getline(std::cin, input);
		if (!input.empty())
			return input;
		std::cout << "Field can't be blank." << std::endl;
	}
}

void PhoneBook::addContact(void)
{
	Contact temp;

	temp.setFirstName(getInput("First Name: "));
	temp.setLastName(getInput("Last Name: "));
	temp.setNickname(getInput("Nickname: "));
	temp.setPhoneNumber(getInput("Phone Number: "));
	temp.setDarkestSecret(getInput("Dark Secret: "));
	
	if (_numberOfContacts < 8)
	{
		_contacts[_numberOfContacts++] = temp;
		std::cout << "Contact added successfully!" << std::endl;
		if (_numberOfContacts == 8)
			std::cout << "Phonebook is full! If new contact is added, old one will be replaced" << std::endl;
	}
	else
	{
		_contacts[_oldIndex] = temp;
		_oldIndex = (_oldIndex + 1) % 8;
	}
}

void PhoneBook::searchContact(void) const
{
	if (_numberOfContacts == 0)
	{
		std::cout << "Phonebook empty" << std:: endl;
		return;
	}
	displayHeader();
	for (int i = 0; i < _numberOfContacts; ++i)
		displayCompactContent(i);
	std::string index;
	std::cout << "Enter index to view details: ";
	std::getline(std::cin, index);
	for (std::string::size_type i = 0; i < index.length(); ++i)
	{
		if (!std::isdigit(static_cast<unsigned char>(index[i])))
		{
			std::cout << "Invalid index input." << std::endl;
			return;
		}
	}
	std::istringstream iss(index);
	int n;
	if (!(iss >> n))
	{
		std::cout << "Invalid index input." << std::endl;
		return;
	}
	n -= 1;
	if (n < 0 || n >= _numberOfContacts)
	{
		std::cout << "Index out of range" << std::endl;
		return;
	}
	const Contact& c = _contacts[n];
	std::cout << "First Name: " << c.getFirstName() << std::endl;
	std::cout << "Last Name: "  << c.getLastName()  << std::endl;
	std::cout << "Nickname: "   << c.getNickname()  << std::endl;
	std::cout << "Phone Number: " << c.getPhoneNumber() << std::endl;
	std::cout << "Darkest Secret: " << c.getDarkestSecret() << std::endl;

}

void PhoneBook::displayHeader() const
{
	std::cout << std::setw(10) << std::right << "Index" << "|";
	std::cout << std::setw(10) << std::right << "First Name" << "|";
	std::cout << std::setw(10) << std::right << "Last Name" << "|";
	std::cout << std::setw(10) << std::right << "Nickname" << "|" << std::endl;
}

void PhoneBook::displayCompactContent(int index) const
{
	std::cout << std::setw(10) << std::right << (index + 1) << "|";
	std::cout << std::setw(10) << std::right << truncateValue(_contacts[index].getFirstName()) << "|";
	std::cout << std::setw(10) << std::right << truncateValue(_contacts[index].getLastName()) << "|";
	std::cout << std::setw(10) << std::right << truncateValue(_contacts[index].getNickname()) << "|" << std::endl;
}

std::string PhoneBook::truncateValue(const std::string& s) const
{
	if (s.length() <= 10) return s;
	return s.substr(0, 9) + ".";
}
