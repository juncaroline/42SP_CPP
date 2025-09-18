/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 16:24:53 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/05 14:23:13 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

# define RESET		"\033[0m"
# define RED		"\033[31m"
# define GREEN		"\033[32m"
# define YELLOW		"\033[33m"
# define BLUE		"\033[34m"
# define MAGENTA	"\033[35m"
# define CYAN		"\033[36m"
# define PURPLE		"\033[38;5;93m"
# define BOLDWHITE	"\033[1m\033[37m"

template <typename T, typename F>
void iter(T* array, size_t length, const F& func)
{
	for (size_t i = 0; i < length; ++i)
		func(array[i]);
}

template <typename T>
void printElement(const T& element)
{
	std::cout << element << std::endl;
}

#endif