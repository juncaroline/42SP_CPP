/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/15 14:55:58 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/26 12:16:47 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include "Fixed.hpp"

bool bsp( Point const a, Point const b, Point const c, Point const point);

int main(void)
{
	Point a(0.0f, 0.0f);
	Point b(4.0f, 0.0f);
	Point c(2.0f, 4.0f);

	Point inside(2.0, 1.0f);
	Point outside(5.0f, 1.0f);
	Point edge(2.0f, 0.0f);
	Point vertex(0.0f, 0.0f);

	std::cout << "Inside: " << bsp(a, b, c, inside) << std::endl;
	std::cout << "Outside: " << bsp(a, b, c, outside) << std::endl;
	std::cout << "Edge: " << bsp(a, b, c, edge) << std::endl;
	std::cout << "Vertex: " << bsp(a, b, c, vertex) << std::endl;

	return 0;
}
