#include "easyfind.hpp"

#include <iostream>
#include <list>
#include <vector>

template <typename T>
void	printResult(T &container, int value)
{
	typename T::iterator it = easyfind(container, value);

	if (it == container.end())
		std::cout << value << " not found" << std::endl;
	else
		std::cout << value << " found" << std::endl;
}

int	main(void)
{
	std::vector<int>	vec;
	std::list<int>	lst;

	vec.push_back(1);
	vec.push_back(2);
	vec.push_back(3);
	lst.push_back(42);
	lst.push_back(21);
	lst.push_back(42);
	printResult(vec, 2);
	printResult(vec, 7);
	printResult(lst, 42);
	printResult(lst, 0);
	return 0;
}
