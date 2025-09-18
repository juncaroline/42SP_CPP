/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 17:18:48 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/12 19:27:32 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMe::PmergeMe(int ac, char **av)
{
	for (int i = 1; i < ac; i++)
	{
		char *end;
		long num = std::strtol(av[i], &end, 10);
		if (*end != '\0' || num <= 0 || num > INT_MAX)
			throw std::runtime_error("Invalid number");
		_inputVector.push_back(static_cast<int>(num));
		_inputDeque.push_back(static_cast<int>(num));
	}
}

PmergeMe::PmergeMe(const PmergeMe &other)
{
	*this = other;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
	if (this != &other)
	{
		_inputVector = other._inputVector;
		_inputDeque = other._inputDeque;
	}
	return *this;
}

PmergeMe::~PmergeMe(void){}

std::vector<int> PmergeMe::getVector() const
{
	return _inputVector;
}

std::deque<int> PmergeMe::getDeque() const
{
	return _inputDeque;
}

std::vector<size_t> PmergeMe::genJacobsthalSeq(size_t n)
{
	std::vector<size_t> jacobsthal;
	if (n == 0)
		return jacobsthal;
	jacobsthal.push_back(1);
	if (n == 1)
		return jacobsthal;
	jacobsthal.push_back(1);
	for (size_t i = 2; ; i++)
	{
		size_t next = jacobsthal[i-1] + 2 * jacobsthal[i-2];
		if (next >= n)
			break;
		jacobsthal.push_back(next);
	}
	return jacobsthal;
}

template<typename Container>
void PmergeMe::binaryInsert(Container &container, int value, size_t end)
{
	typename Container::iterator left = container.begin();
	typename Container::iterator right = container.begin() + end;
	while (left < right)
	{
		typename Container::iterator mid = left + (right - left) / 2;
		if (*mid < value)
			left = mid + 1;
		else
			right = mid;
	}
	container.insert(left, value);
}

template<typename Container>
void PmergeMe::makePairs(Container &cont)
{
	std::vector<std::pair<int, int> > pairs;
	bool hasUnpairedItem = false;
	int straggler = 0;
	size_t n = cont.size();
	if (n % 2 == 1)
	{
		hasUnpairedItem = true;
		straggler = cont[n-1];
	}
	size_t limit = n;
	if (hasUnpairedItem)
		limit = n - 1;
	for (size_t i = 0; i < limit; i += 2)
	{
		int a = cont[i];
		int b = cont[i+1];
		if (a > b)
			std::swap(a, b);
		pairs.push_back(std::make_pair(a, b));
	}
	if (pairs.empty())
		return;
}

template<typename Container>
void PmergeMe::takeHighValue(Container &cont)
{
	std::vector<std::pair<int, int> > pairs;
	Container highValue;
	for (size_t i = 0; i < pairs.size(); i++)
		highValue.push_back(pairs[i].second);

	fordJohnsonSort(highValue);
	std::vector<std::pair<int, int> > sortedPairs;
	for (size_t i = 0; i < highValue.size(); i++)
	{
		for (size_t j = 0; j < pairs.size(); j++)
		{
			if (pairs[j].second == highValue[i])
			{
				sortedPairs.push_back(pairs[j]);
				break;
			}
		}
	}
}

template<typename Container>
void PmergeMe::fordJohnsonSort(Container &cont)
{
	size_t n = cont.size();
	if (n <= 1)
		return;
	if (n <= 3)
	{
		for (size_t i = 1; i < n; i++)
		{
			int key = cont[i];
			int j = i - 1;
			while (j >= 0 && cont[j] > key)
			{
				cont[j + 1] = cont[j];
				j--;
			}
			cont[j + 1] = key;
		}
		return;
	}
	std::vector<std::pair<int, int> > pairs;
	bool hasUnpairedItem = false;
	int straggler = 0;
	// if (n % 2 == 1)
	// {
	// 	hasUnpairedItem = true;
	// 	straggler = cont[n-1];
	// }
	// size_t limit = n;
	// if (hasUnpairedItem)
	// 	limit = n - 1;
	// for (size_t i = 0; i < limit; i += 2)
	// {
	// 	int a = cont[i];
	// 	int b = cont[i+1];
	// 	if (a > b)
	// 		std::swap(a, b);
	// 	pairs.push_back(std::make_pair(a, b));
	// }
	// if (pairs.empty())
	// 	return;
	makePairs(cont);
	
	// Container largerElements;
	// for (size_t i = 0; i < pairs.size(); i++)
	// 	largerElements.push_back(pairs[i].second);

	// fordJohnsonSort(largerElements);
	// std::vector<std::pair<int, int> > sortedPairs;
	// for (size_t i = 0; i < largerElements.size(); i++)
	// {
	// 	for (size_t j = 0; j < pairs.size(); j++)
	// 	{
	// 		if (pairs[j].second == largerElements[i])
	// 		{
	// 			sortedPairs.push_back(pairs[j]);
	// 			break;
	// 		}
	// 	}
	// }
	std::vector<std::pair<int, int> > sortedPairs;
	takeHighValue(cont);

	Container mainChain;
	if (!sortedPairs.empty())
		mainChain.push_back(sortedPairs[0].first);
	for (size_t i = 0; i < sortedPairs.size(); i++)
		mainChain.push_back(sortedPairs[i].second);
	if (sortedPairs.size() > 1)
	{
		std::vector<size_t> jacobsthal = genJacobsthalSeq(sortedPairs.size());
		std::vector<bool> inserted(sortedPairs.size(), false);
		inserted[0] = true;
		for (size_t i = 0; i < jacobsthal.size(); i++)
		{
			if (jacobsthal[i] >= sortedPairs.size())
				break;
			size_t start = jacobsthal[i];
			size_t end;
			if (i == 0)
				end = 1;
			else
				end = jacobsthal[i - 1] + 1;
			for (size_t j = start; j >= end; j--)
			{
				if (j < sortedPairs.size() && !inserted[j])
				{
					binaryInsert(mainChain, sortedPairs[j].first, mainChain.size());
					inserted[j] = true;
				}
				if (j == 0)
					break;
			}
		}
		for (size_t i = 1; i < sortedPairs.size(); i++)
		{
			if (!inserted[i])
				binaryInsert(mainChain, sortedPairs[i].first, mainChain.size());
		}
	}
	if (hasUnpairedItem)
		binaryInsert(mainChain, straggler, mainChain.size());
	cont = mainChain;
}

void PmergeMe::fordJohnsonSortVector(std::vector<int> &vec)
{
	fordJohnsonSort(vec);
}

void PmergeMe::fordJohnsonSortDeque(std::deque<int> &deq)
{
	fordJohnsonSort(deq);
}
