/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 19:23:57 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/13 15:08:33 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

static void testCreate(std::string name, int grade)
{
	try
	{
		Bureaucrat bureaucrat(name, grade);
		std::cout << bureaucrat << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
}

static void testIncrement()
{
	try
	{
		Bureaucrat bureaucrat("Top", 1);
		std::cout << bureaucrat << std::endl;
		bureaucrat.incrementGrade();
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
}

static void testDecrement()
{
	try
	{
		Bureaucrat bureaucrat("Bottom", 150);
		std::cout << bureaucrat << std::endl;
		bureaucrat.decrementGrade();
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
}

int main()
{
	testCreate("Franck", 0);
	testCreate("Seb", 151);
	testCreate("Marty", 75);
	testIncrement();
	testDecrement();
	return 0;
}
