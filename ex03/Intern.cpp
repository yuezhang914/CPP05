/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 15:13:45 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/13 16:33:34 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <cstdlib>
#include <iostream>

Intern::Intern()
{
}

Intern::Intern(const Intern& other)
{
	(void)other;
}

Intern& Intern::operator=(const Intern& other)
{
	(void)other;
	return *this;
}

Intern::~Intern()
{
}

AForm* Intern::createShrubbery(std::string const& target) const
{
	return new ShrubberyCreationForm(target);
}

AForm* Intern::createRobotomy(std::string const& target) const
{
	return new RobotomyRequestForm(target);
}

AForm* Intern::createPardon(std::string const& target) const
{
	return new PresidentialPardonForm(target);
}

AForm* Intern::makeForm(std::string formName, std::string target) const
{
	std::string names[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
	AForm* (Intern::*makers[3])(std::string const&) const = {&Intern::createShrubbery, &Intern::createRobotomy, &Intern::createPardon};
	int i = 0;
	while (i < 3)
	{
		if (formName == names[i])
		{
			AForm* form = (this->*makers[i])(target);
			std::cout << "Intern creates " << form->getName() << std::endl;
			return form;
		}
		i++;
	}
	std::cout << "Intern cannot create " << formName << " because the form name is unknown" << std::endl;
	return NULL;
}
