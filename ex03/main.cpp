/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 15:14:04 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/13 16:38:37 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include <cstdlib>
#include <ctime>

static void handleForm(Intern& intern, Bureaucrat& boss, std::string name, std::string target)
{
	AForm* form;
	form = intern.makeForm(name, target);
	if (form)
	{
		std::cout << *form << std::endl;
		boss.signForm(*form);
		boss.executeForm(*form);
		delete form;
	}
}


int main()
{
	std::srand(std::time(NULL));
	try
	{
		Intern intern;
		Bureaucrat boss("Boss", 1);
		Bureaucrat worker("Worker", 100);
		handleForm(intern, worker, "robotomy request", "Marvin");
		handleForm(intern, boss, "robotomy request", "Bender");
		handleForm(intern, boss, "shrubbery creation", "home");
		handleForm(intern, boss, "presidential pardon", "Arthur");
		handleForm(intern, boss, "sleep form", "Nobody");
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	return 0;
}


// #include "Bureaucrat.hpp"
// #include "PresidentialPardonForm.hpp"
// #include "RobotomyRequestForm.hpp"
// #include "ShrubberyCreationForm.hpp"
// #include <cstdlib>
// #include <ctime>

// static void testForm(AForm& form, Bureaucrat& bureaucrat)
// {
// 	std::cout << form << std::endl;
// 	bureaucrat.signForm(form);
// 	bureaucrat.executeForm(form);
// }

// int main()
// {
// 	std::srand(std::time(NULL));
// 	try
// 	{
// 		Bureaucrat boss("Boss", 1);
// 		Bureaucrat worker("Worker", 70);
// 		Bureaucrat bottom("Bottom", 150);
// 		ShrubberyCreationForm shrubbery("home");
// 		RobotomyRequestForm robotomy("Bender");
// 		PresidentialPardonForm pardon("Arthur");
// 		testForm(shrubbery, bottom);
// 		testForm(robotomy, bottom);
// 		testForm(pardon, bottom);
// 		testForm(shrubbery, boss);
// 		testForm(robotomy, boss);
// 		testForm(pardon, boss);
// 		testForm(shrubbery, worker);
// 		testForm(robotomy, worker);
// 		testForm(pardon, worker);
// 	}
// 	catch (const std::exception& e)
// 	{
// 		std::cout << "Exception caught: " << e.what() << std::endl;
// 	}
// 	return 0;
// }
