/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miltavar <miltavar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 15:37:03 by miltavar          #+#    #+#             */
/*   Updated: 2026/02/09 17:03:57 by miltavar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <algorithm>
#include <list>
#include <iterator>

class Span
{
private:
	unsigned int		_max;
	std::vector<int>	_tab;
public:
	Span(unsigned int n);
	Span(const Span& copy);
	Span&	operator=(const Span& copy);
	~Span();
	void	addNumber(int n);
	template <typename IT>
	void	addMultiple(IT first, IT last);
	int		longestSpan();
	int		shortestSpan();
};

template <typename IT>
void	Span::addMultiple(IT first, IT last)
{
	if (_tab.size() + std::distance(first, last) <= _max)
		_tab.insert(_tab.end(), first, last);
	else
		throw std::exception();
}

#endif
