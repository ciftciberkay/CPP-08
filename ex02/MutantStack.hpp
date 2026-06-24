#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

# include <deque>
# include <stack>

template <typename T, typename Container = std::deque<T> >
class MutantStack : public std::stack<T, Container>
{
	public:
		typedef typename Container::iterator	iterator;

		MutantStack(void) : std::stack<T, Container>()
		{
		}

		MutantStack(const MutantStack &other) : std::stack<T, Container>(other)
		{
		}

		MutantStack	&operator=(const MutantStack &other)
		{
			if (this != &other)
				std::stack<T, Container>::operator=(other);
			return *this;
		}

		~MutantStack(void)
		{
		}

		iterator	begin(void)
		{
			return this->c.begin();
		}

		iterator	end(void)
		{
			return this->c.end();
		}

};

#endif
