/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 17:36:09 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/05 18:12:12 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(unsigned int size)
{
	_size = size;
}

Span::Span(const Span &other)
{
	*this = other;
}

Span &Span::operator=(const Span &other)
{
	if (this != &other)
	{
		_size = other._size;
		_array = other._array;
	}
	return *this;
}
Span::~Span(){}

void Span::addNumber(int number)
{
	if (_array.size() < _size)
		_array.push_back(number);
	else
		throw std::length_error("Span is full");
}

int Span::shortestSpan() const
{
	if (_array.size() < 2)
		throw std::logic_error("Not enough elements to find a span");

	std::vector<int> sortedArray = _array;
	std::sort(sortedArray.begin(), sortedArray.end());

	int shortest = std::numeric_limits<int>::max();
	for (size_t i = 1; i < sortedArray.size(); ++i)
	{
		int span = sortedArray[i] - sortedArray[i - 1];
		if (span < shortest)
			shortest = span;
	}
	return shortest;
}

int Span::longestSpan() const
{
	if (_array.size() < 2)
		throw std::logic_error("Not enough elements to find a span");

	int max = *std::max_element(_array.begin(), _array.end());
	int min = *std::min_element(_array.begin(), _array.end());
	return max - min;
}
