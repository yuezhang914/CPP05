/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 19:25:53 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/13 15:08:56 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

static void testSign(std::string name, int bureaucratGrade, int signGrade)
{
	try
	{
		Bureaucrat bureaucrat(name, bureaucratGrade);
		Form form("Permit", signGrade, 50);
		std::cout << bureaucrat << std::endl;
		std::cout << form << std::endl;
		bureaucrat.signForm(form);
		std::cout << form << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
}

static void testBadForm()
{
	try
	{
		Form form("Invalid", 0, 20);
		std::cout << form << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
}

int main()
{
	testSign("Alice", 25, 50);
	testSign("Bob", 75, 50);
	testBadForm();
	return 0;
}
