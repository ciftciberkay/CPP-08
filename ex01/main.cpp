#include "Span.hpp"

#include <iostream>
#include <vector>

int	main(void)
{
	Span				sp(5);
	Span				big(10000);
	std::vector<int>	values;

	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
	for (int i = 0; i < 10000; ++i)
		values.push_back(i * 2);
	big.addNumbers(values.begin(), values.end());
	std::cout << big.shortestSpan() << std::endl;
	std::cout << big.longestSpan() << std::endl;
	try
	{
		sp.addNumber(42);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	return 0;
}
