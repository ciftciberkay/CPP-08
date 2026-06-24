#ifndef SPAN_HPP
# define SPAN_HPP

# include <exception>
# include <vector>

class Span
{
	private:
		unsigned int		_capacity;
		std::vector<int>	_numbers;

	public:
		Span(void);
		Span(unsigned int n);
		Span(const Span &other);
		Span	&operator=(const Span &other);
		~Span(void);

		void			addNumber(int number);
		unsigned int	shortestSpan(void) const;
		unsigned int	longestSpan(void) const;

		template <typename Iterator>
		void	addNumbers(Iterator begin, Iterator end)
		{
			std::vector<int>	tmp(begin, end);

			if (_numbers.size() + tmp.size() > _capacity)
				throw Span::FullException();
			_numbers.insert(_numbers.end(), tmp.begin(), tmp.end());
		}

		class FullException : public std::exception
		{
			public:
				virtual const char	*what(void) const throw();
		};

		class NoSpanException : public std::exception
		{
			public:
				virtual const char	*what(void) const throw();
		};
};

#endif
