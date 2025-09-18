#include "Array.hpp"

#define MAX_VAL 750
int main(int, char**)
{
	{
		std::cout << CYAN << "Subject test" << RESET << std::endl;
		Array<int> numbers(MAX_VAL);
		int* mirror = new int[MAX_VAL];
		srand(time(NULL));
		for (int i = 0; i < MAX_VAL; i++)
		{
			const int value = rand();
			numbers[i] = value;
			mirror[i] = value;
		}
		//SCOPE
		{
			Array<int> tmp = numbers;
			Array<int> test(tmp);
		}

		for (int i = 0; i < MAX_VAL; i++)
		{
			if (mirror[i] != numbers[i])
			{
				std::cerr << "didn't save the same value!!" << std::endl;
				return 1;
			}
		}
		try
		{
			numbers[-2] = 0;
		}
		catch(const std::exception& e)
		{
			std::cerr << e.what() << '\n';
		}
		try
		{
			numbers[MAX_VAL] = 0;
		}
		catch(const std::exception& e)
		{
			std::cerr << e.what() << '\n';
		}

		for (int i = 0; i < MAX_VAL; i++)
		{
			numbers[i] = rand();
		}
		delete [] mirror;
	}

	{
		std::cout << PURPLE << "\nAdditional test" << RESET << std::endl;
		try
		{
			Array<int> a;
			std::cout << "Size of 'a': " << a.size() << std::endl;
			Array<int> b(5);
			for (unsigned int i = 0; i < b.size(); i++)
				b[i] = i * 10;
			for (unsigned int i = 0; i < b.size(); i++)
				std::cout << "Size of b[" << i << "] = " << b[i] << std::endl;
			
			Array<int> c(b);
			std::cout << "Size of 'c' after copy: " << c.size() << std::endl;
			for (unsigned int i = 0; i < c.size(); i++)
				std::cout << "Size of c[" << i << "] = " << c[i] << std::endl;
			b[0] = 999;
			std::cout << "After modifying b[0], c[0] remains: " << c[0] << std::endl;
			Array<int> d;
			d = b;
			std::cout << "Size of 'd' after assignment: " << d.size() << std::endl;
			for (unsigned int i = 0; i < d.size(); i++)
				std::cout << "Size of d[" << i << "] = " << d[i] << std::endl;
		}
		catch(const std::exception& e)
		{
			std::cerr << "Exception: " << e.what() << std::endl;
			return 1;
		}
		
		try
		{
			Array<int> test(5);
			std::cout << "Accessing test[5]: " << test[5] << std::endl;
		}
		catch(const std::exception& e)
		{
			std::cerr << "Exception: " << e.what() << std::endl;
		}
		return 0;
	}
}