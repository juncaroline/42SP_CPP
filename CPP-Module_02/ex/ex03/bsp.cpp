/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/15 14:56:31 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/15 17:20:47 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"
#include <cmath>

static Fixed trianglearea(Point const a, Point const b, Point const c)
{
	Fixed ax = a.getX();
	Fixed ay = a.getY();
	Fixed bx = b.getX();
	Fixed by = b.getY();
	Fixed cx = c.getX();
	Fixed cy = c.getY();

	Fixed result = (ax * (by - cy) + bx * (cy - ay) + cx * (ay - by)) / Fixed(2);
	if (result < Fixed(0))
		result = result * Fixed(-1);
	return result;
}

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
	Fixed areaABC = trianglearea(a, b, c);
	Fixed areaPAB = trianglearea(point, a, b);
	Fixed areaPAC = trianglearea(point, a, c);
	Fixed areaPBC = trianglearea(point, b, c);

	if ((areaABC == areaPAB + areaPAC + areaPBC) && (areaPBC != 0 && areaPAB != 0 && areaPAC != 0))
		return true;
	return false;
}
