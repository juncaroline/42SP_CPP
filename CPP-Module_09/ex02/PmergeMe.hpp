/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 17:18:50 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/12 19:23:18 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP

#include <iostream>
#include <string>
#include <algorithm>
#include <ctime>
#include <vector>
#include <deque>
#include <stdexcept>
#include <cstdlib>
#include <climits>

class PmergeMe
{
	private:
		std::vector<int> _inputVector;
		std::deque<int> _inputDeque;

		std::vector<size_t> genJacobsthalSeq(size_t n);

		template<typename Container>
		void binaryInsert(Container &container, int value, size_t end);

		template<typename Container>
		void makePairs(Container &cont);

		template<typename Container>
		void takeHighValue(Container &cont);

		template<typename Container>
		void fordJohnsonSort(Container &cont);

	public:
		PmergeMe(int ac, char **av);
		PmergeMe(const PmergeMe &other);
		PmergeMe &operator=(const PmergeMe &other);
		~PmergeMe(void);

		std::vector<int> getVector() const;
		std::deque<int> getDeque() const;

		void fordJohnsonSortVector(std::vector<int> &vec);
		void fordJohnsonSortDeque(std::deque<int> &deq);
};

template <typename Container>
void printContainer(const Container &container)
{
	for (typename Container::const_iterator it = container.begin(); it != container.end(); ++it)
		std::cout << *it << " ";
	std::cout << "\n";
}

#endif