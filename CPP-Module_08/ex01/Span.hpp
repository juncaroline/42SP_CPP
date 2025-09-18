/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 17:36:41 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/11 17:35:29 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

#include <iostream>
#include <algorithm>
#include <exception>
#include <limits>
#include <vector>

# define RESET		"\033[0m"
# define RED		"\033[31m"
# define GREEN		"\033[32m"
# define YELLOW		"\033[33m"
# define BLUE		"\033[34m"
# define MAGENTA	"\033[35m"
# define CYAN		"\033[36m"
# define PURPLE		"\033[38;5;93m"
# define BOLDWHITE	"\033[1m\033[37m"

class Span
{
	private:
		unsigned int _size;
		std::vector<int> _array;

	public:
		Span(unsigned int size);
		Span(const Span &other);
		Span &operator=(const Span &other);
		~Span();

		void addNumber(int number);
		int shortestSpan() const;
		int longestSpan() const;

		template <typename Iterator>
		void addNumbers(Iterator begin, Iterator end)
		{
			for (Iterator it = begin; it != end; ++it)
			{
				if (_array.size() < _size)
					_array.push_back(*it);
				else
					throw std::length_error("Span is full");
			}
		}
};

#endif