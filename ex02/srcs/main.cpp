/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miltavar <miltavar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 14:12:08 by miltavar          #+#    #+#             */
/*   Updated: 2026/03/13 11:54:50 by miltavar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/MutantStack.hpp"

int	main(void)
{
	MutantStack<int> mstack;

	mstack.push(5);
	mstack.push(17);
	mstack.push(45);

	mstack.pop();

	std::cout << "size of mstack : " << mstack.size() << std::endl;

	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();

	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}

	std::stack<int>	stack;

	stack.push(5);
	stack.push(17);
	stack.push(45);

	stack.pop();

	std::cout << "size of stack : " << stack.size() << std::endl;

	std::cout << stack.top() << std::endl;
	stack.pop();
	std::cout << stack.top() << std::endl;
}
