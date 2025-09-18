/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/15 14:56:35 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/22 18:30:31 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point(void): _x(0), _y(0)
{ }

Point::Point(float const x, float const y): _x(x), _y(y)
{ }

Point::Point(const Point &src): _x(src._x), _y(src._y)
{ }

Point &Point::operator=(const Point &rhs)
{
	(void)rhs;
	return *this;
}

Point::~Point(void)
{ }

Fixed Point::getX() const
{
	return this->_x;
}

Fixed Point::getY() const
{
	return this->_y;
}
