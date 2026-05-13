/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 15:09:55 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/13 16:39:12 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <cstdlib>
#include <ctime>

static void testForm(AForm& form, Bureaucrat& bureaucrat)
{
	std::cout << form << std::endl;
	bureaucrat.signForm(form);
	bureaucrat.executeForm(form);
}

int main()
{
	std::srand(std::time(NULL));
	try
	{
		Bureaucrat boss("Boss", 1);
		Bureaucrat worker("Worker", 70);
		Bureaucrat bottom("Bottom", 150);
		ShrubberyCreationForm shrubbery("home");
		RobotomyRequestForm robotomy("Bender");
		PresidentialPardonForm pardon("Arthur");
		testForm(shrubbery, bottom);
		testForm(robotomy, bottom);
		testForm(pardon, bottom);
		testForm(shrubbery, boss);
		testForm(robotomy, boss);
		testForm(pardon, boss);
		testForm(shrubbery, worker);
		testForm(robotomy, worker);
		testForm(pardon, worker);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	return 0;
}
