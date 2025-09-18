/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cabo-ram <cabo-ram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 14:56:00 by cabo-ram          #+#    #+#             */
/*   Updated: 2025/05/12 17:49:58 by cabo-ram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

void replaceInFile(const std::string& filename, const std::string& s1, const std::string& s2)
{
	std::ifstream infile(filename.c_str());
	if (!infile)
	{
		std::cerr << "Error: Can not open file: " << filename << std::endl;
		return;
	}
	std::ofstream outfile((filename + ".replace").c_str());
	if (!outfile)
	{
		std::cerr << "Error: Can not create file: " << filename + ".replace" << std::endl;
		return;
	}
	std::string line;
	while (std::getline(infile, line))
	{
		std::string result;
		size_t start = 0;
		size_t found;
		while ((found = line.find(s1, start)) != std::string::npos)
		{
			result += line.substr(start, found - start);
			result += s2;
			start = found + s1.length();
		}
		result += line.substr(start);
		outfile << result << std::endl;
	}
	infile.close();
	outfile.close();
}

int main (int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Usage: " << av[0] << " <filename> <s1> <s2>" << std::endl;
		return (1);
	}
	std::string filename = av[1];
	std::string s1 = av[2];
	std::string s2 = av[3];

	if (s1.empty())
	{
		std::cerr << "Error: s1 cannot be empty" << std::endl;
		return (1);
	}

	replaceInFile(filename, s1, s2);
	return (0);
}