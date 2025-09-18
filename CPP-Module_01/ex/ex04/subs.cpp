#include <iostream>
#include <string>

int main ()
{
	std::string line = "abcXabcYabcZ";
	std::string s1 = "abc";
	std::string s2 = "123";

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
	std::cout << result << std::endl;
}

// std::string::find() → para encontrar a próxima ocorrência de s1.

// std::string::substr() → para cortar partes da string.

// std::string::append() ou + → para montar a nova string manualmente.