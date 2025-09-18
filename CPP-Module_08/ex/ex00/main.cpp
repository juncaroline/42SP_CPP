/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 14:38:38 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/05 17:33:29 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <vector>
#include <list>
#include <deque>

int main ()
{
	int arr[] = {1, 2, 3, 4, 5};
	std::cout << MAGENTA << "Testing vector container" << RESET << std::endl;
	std::vector<int> vec(arr, arr + sizeof(arr) / sizeof(int));
	try
	{
		std::vector<int>::iterator it = easyfind(vec, 3);
		std::cout << "Found value: " << *it << std::endl;
		it = easyfind(vec, 10);
		std::cout << "Found value: " << *it << std::endl;
	}
	catch (const std::runtime_error& e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << CYAN << "\nTesting list container" << RESET << std::endl;
	std::list<int> lst(arr, arr + sizeof(arr) / sizeof(int));
	try
	{
		std::list<int>::iterator it = easyfind(lst, 4);
		std::cout << "Found value: " << *it << std::endl;
		it = easyfind(lst, 7);
		std::cout << "Found value: " << *it << std::endl;
	}
	catch (const std::runtime_error& e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << YELLOW << "\nTesting deque container" << RESET << std::endl;
	std::deque<int> deq(arr, arr + sizeof(arr) / sizeof(int));
	try
	{
		std::deque<int>::iterator it = easyfind(deq, 1);
		std::cout << "Found value: " << *it << std::endl;
		it = easyfind(deq, 15);
		std::cout << "Found value: " << *it << std::endl;
	}
	catch (const std::runtime_error& e)
	{
		std::cerr << e.what() << std::endl;
	}
	return 0;
}
