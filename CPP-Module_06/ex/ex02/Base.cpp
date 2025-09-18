/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 14:59:10 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/04 15:39:03 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

Base::~Base() {}

Base* generate(void)
{
	int random = rand() % 3;
	if (random == 0)
		return new A();
	else if (random == 1)
		return new B();
	else
		return new C();
}

void identify(Base* p)
{
	if (dynamic_cast<A*>(p))
		std::cout << "Object pointed to by p: A" << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "Object pointed to by p: B" << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "Object pointed to by p: C" << std::endl;
}

void identify(Base& p)
{
	try
	{
		(void)(dynamic_cast<A&>(p));
		std::cout << "Object referenced by p: A" << std::endl;
		return;
	}
	catch (std::exception &){};

	try
	{
		(void)(dynamic_cast<B&>(p));
		std::cout << "Object referenced by p: B" << std::endl;
		return;
	}
	catch (std::exception &){};

	try
	{
		(void)(dynamic_cast<C&>(p));
		std::cout << "Object referenced by p: C" << std::endl;
		return;
	}
	catch (std::exception &){};
}
