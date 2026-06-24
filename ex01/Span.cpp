#include "Span.hpp"
#include <algorithm>
#include <limits>

Span::Span(void) : _capacity(0)
{
}

Span::Span(unsigned int n) : _capacity(n)
{
}

Span::Span(const Span &other) : _capacity(other._capacity),
	_numbers(other._numbers)
{
}

Span	&Span::operator=(const Span &other)
{
	if (this != &other)
	{
		_capacity = other._capacity;
		_numbers = other._numbers;
	}
	return *this;
}

Span::~Span(void)
{
}

void	Span::addNumber(int number)
{
	if (_numbers.size() >= _capacity)
		throw Span::FullException();
	_numbers.push_back(number);
}

unsigned int	Span::shortestSpan(void) const
{
	std::vector<int>	sorted(_numbers);
	unsigned int	shortest;

	if (_numbers.size() < 2)
		throw Span::NoSpanException();
	std::sort(sorted.begin(), sorted.end());
	shortest = std::numeric_limits<unsigned int>::max();
	for (std::vector<int>::size_type i = 1; i < sorted.size(); ++i)
		shortest = std::min(shortest, static_cast<unsigned int>(
					static_cast<long>(sorted[i]) - static_cast<long>(sorted[i - 1])));
	return shortest;
}

unsigned int	Span::longestSpan(void) const
{
	std::vector<int>::const_iterator	min;
	std::vector<int>::const_iterator	max;

	if (_numbers.size() < 2)
		throw Span::NoSpanException();
	min = std::min_element(_numbers.begin(), _numbers.end());
	max = std::max_element(_numbers.begin(), _numbers.end());
	return static_cast<unsigned int>(static_cast<long>(*max) - static_cast<long>(*min));
}

const char	*Span::FullException::what(void) const throw()
{
	return "span is full";
}

const char	*Span::NoSpanException::what(void) const throw()
{
	return "span needs at least two numbers";
}
