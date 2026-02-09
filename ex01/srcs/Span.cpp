/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miltavar <miltavar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 16:38:15 by miltavar          #+#    #+#             */
/*   Updated: 2026/01/31 13:59:41 by miltavar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Span.hpp"

Span::Span(unsigned int n) : _max(n)
{
}

Span::Span(const Span& copy)
{
	*this = copy;
}

Span&	Span::operator=(const Span& copy)
{
	if (this != &copy)
	{
		_max = copy._max;
		_tab = copy._tab;
	}
	return (*this);
}

Span::~Span()
{
}

void	Span::addNumber(int n)
{
	if (_tab.size() + 1 <= _max)
		_tab.push_back(n);
	else
		throw std::exception();
}

int	Span::longestSpan()
{
	if (_tab.size() < 2)
		throw std::exception();
	return (*std::max_element(_tab.begin(), _tab.end()) - *std::min_element(_tab.begin(), _tab.end()));
}

int	Span::shortestSpan()
{
	if (_tab.size() < 2)
		throw std::exception();
	std::vector<int> copy(_tab);
	std::sort(copy.begin(), copy.end());
	std::vector<int>::iterator	it = copy.begin();
	std::vector<int>::iterator	ite = copy.end();
	std::vector<int>::iterator	next = it;
	++next;
	int min = *next - *it;
	while (next != ite)
	{
		if (*next - *it < min)
			min = *next - *it;
		++it;
		++next;
	}
	return (min);
}
