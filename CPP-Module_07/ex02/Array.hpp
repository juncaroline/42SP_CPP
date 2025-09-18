/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 18:23:43 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/05 12:51:33 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <iostream>
#include <exception>
#include <cstdlib>
#include <ctime>

# define RESET		"\033[0m"
# define RED		"\033[31m"
# define GREEN		"\033[32m"
# define YELLOW		"\033[33m"
# define BLUE		"\033[34m"
# define MAGENTA	"\033[35m"
# define CYAN		"\033[36m"
# define PURPLE		"\033[38;5;93m"
# define BOLDWHITE	"\033[1m\033[37m"

template <typename T>

class Array
{
	private:
		T* _array;
		unsigned int _size;

	public:
		Array(void) : _array(NULL), _size(0) {}
		Array(unsigned int n) : _array(NULL), _size(n)
		{
			if (n > 0)
				_array = new T[n]();
		}
		Array(const Array& other) : _array(NULL), _size(other._size)
		{
			if (_size > 0)
			{
				_array = new T[_size];
				for (unsigned int i = 0; i < _size; i++)
					_array[i] = other._array[i];
			}
		}
		Array& operator=(const Array& other)
		{
			if (this != &other)
			{
				if (_array)
					delete[] _array;
				_size = other._size;
				_array = NULL;
				if (_size > 0)
				{
					_array = new T[_size];
					for (unsigned int i = 0; i < _size; i++)
						_array[i] = other._array[i];
				}
			}
			return (*this);
		}
		~Array(void)
		{
			if (_array)
				delete[] _array;
		}

		T& operator[](unsigned int index)
		{
			if (index >= _size)
				throw std::out_of_range("Index out of range");
			return _array[index];
		}
		const T& operator[](unsigned int index) const
		{
			if (index >= _size)
				throw std::out_of_range("Index out of range");
			return _array[index];
		}

		unsigned int size(void) const
		{
			return _size;
		}
};

#endif