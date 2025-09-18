/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 19:01:45 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/08/04 14:57:50 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main (void)
{
	Data data;
	data.number = 42;
	data.str = "Hello, World!";

	std::cout << PURPLE << "Original Data:" << RESET << std::endl;
	std::cout << "Number: " << data.number << std::endl;
	std::cout << "String: " << data.str << std::endl;

	uintptr_t serializedData = Serializer::serialize(&data);
	std::cout << PURPLE << "\nSerialized Data: " << RESET << std::endl;
	std::cout << "Content of serialized data: " << serializedData << std::endl;

	Data* deserializedData = Serializer::deserialize(serializedData);
	std::cout << PURPLE << "\nDeserialized Data:" << RESET << std::endl;
	std::cout << "Number: " << deserializedData->number << std::endl;
	std::cout << "String: " << deserializedData->str << std::endl;

	return 0;
}	
