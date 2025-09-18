/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 17:18:46 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/12 18:56:55 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <iomanip>

int main(int ac, char **av)
{
	if (ac < 2)
	{
		throw std::runtime_error("No input provided");
		return 1;
	}
	try
	{

		PmergeMe sorter(ac, av);

		std::vector<int> vec = sorter.getVector();
		std::deque<int> deq = sorter.getDeque();

		std::cout << "Before: ";
		printContainer(vec);

		// Vector
		std::clock_t startVec = clock();
		sorter.fordJohnsonSortVector(vec);
		std::clock_t endVec = clock();
		double vecTime;

		// Deque
		std::clock_t startDeq = clock();
		sorter.fordJohnsonSortDeque(deq);
		std::clock_t endDeq = clock();
		double deqTime;

		std::cout << "After: ";
		printContainer(vec);

		vecTime = static_cast<double>(endVec - startVec) * 1000000 / CLOCKS_PER_SEC;
		deqTime = static_cast<double>(endDeq - startDeq) * 1000000 / CLOCKS_PER_SEC;

		std::cout << "Time to process a range of " << vec.size()
				  << " elements with std::vector : " << std::setprecision(5) << vecTime << " us\n";
		std::cout << "Time to process a range of " << deq.size()
				  << " elements with std::deque : " << std::setprecision(5) << deqTime << " us\n";
	}
	catch (const std::exception &e)
	{
		std::cerr << "Error: " << e.what() << std::endl;
		return 1;
	}
}
