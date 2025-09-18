/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/14 18:16:16 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/26 12:11:45 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main( void ) {

	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
	Fixed x(3.14f);
	Fixed y(3.14f);
	Fixed z(10);

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max( a, b ) << std::endl;

	std::cout << "******************************************" << std::endl;

	std::cout << "x = " << x << ", y = " << y << ", z = " << z << std::endl;

	std::cout << "\nComparisons:\n";
	std::cout << "x == y? " << (x == y) << std::endl;
	std::cout << "x != y? " << (x != y) << std::endl;
	std::cout << "x < z?  " << (x < z) << std::endl;
	std::cout << "z > y?  " << (z > y) << std::endl;
	std::cout << "x <= y? " << (x <= y) << std::endl;
	std::cout << "z >= y? " << (z >= y) << std::endl;

	std::cout << "\nArithmetic:\n";
	
	std::cout << "x + y = ";
	Fixed result1 = x + y;
	std::cout << result1 << std::endl;
	
	std::cout << "z - y = ";
	Fixed result2 = z - y;
	std::cout << result2 << std::endl;
	
	std::cout << "x * y = ";
	Fixed result3 = x * y;
	std::cout << result3 << std::endl;
	
	std::cout << "z / x = ";
	Fixed result4 = z / x;
	std::cout << result4 << std::endl;

	std::cout << "\nMin / Max:\n";
	std::cout << "min(x, z) = " << Fixed::min(x, z) << std::endl;
	std::cout << "max(x, z) = " << Fixed::max(x, z) << std::endl;
	
	std::cout << "******************************************" << std::endl;

	return 0;
}