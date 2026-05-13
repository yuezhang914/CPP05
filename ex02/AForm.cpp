/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 15:09:08 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/13 16:39:02 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : _name("Paper"), _isSigned(false), _signGrade(_lowestGrade), _executeGrade(_lowestGrade)
{
}

AForm::AForm(std::string name) : _name(name), _isSigned(false), _signGrade(_lowestGrade), _executeGrade(_lowestGrade)
{
}

AForm::AForm(int signGrade, int executeGrade) : _name("Paper"), _isSigned(false), _signGrade(signGrade), _executeGrade(executeGrade)
{
	checkGrade(_signGrade);
	checkGrade(_executeGrade);
}

AForm::AForm(std::string name, int signGrade, int executeGrade) : _name(name), _isSigned(false), _signGrade(signGrade), _executeGrade(executeGrade)
{
	checkGrade(_signGrade);
	checkGrade(_executeGrade);
}

AForm::AForm(const AForm& other) : _name(other._name), _isSigned(other._isSigned), _signGrade(other._signGrade), _executeGrade(other._executeGrade)
{
}

AForm& AForm::operator=(const AForm& other)
{
	if (this != &other)
		_isSigned = other._isSigned;
	return *this;
}

AForm::~AForm()
{
}

std::string AForm::getName() const
{
	return _name;
}

bool AForm::getIsSigned() const
{
	return _isSigned;
}

int AForm::getSign() const
{
	return _signGrade;
}

int AForm::getExecute() const
{
	return _executeGrade;
}

void AForm::checkGrade(int grade)
{
	if (grade < _highestGrade)
		throw GradeTooHighException();
	if (grade > _lowestGrade)
		throw GradeTooLowException();
}

void AForm::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > _signGrade)
		throw GradeTooLowException();
	_isSigned = true;
}

void AForm::execute(const Bureaucrat& executor) const
{
	if (!_isSigned)
		throw FormNotSignedException();
	if (executor.getGrade() > _executeGrade)
		throw GradeTooLowException();
	executeAction();
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return "grade too high";
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "grade too low";
}

const char* AForm::FormNotSignedException::what() const throw()
{
	return "form is not signed";
}

std::ostream& operator<<(std::ostream& os, const AForm& form)
{
	os << form.getName() << " form is ";
	if (form.getIsSigned())
		os << "signed";
	else
		os << "not signed";
	os << ", sign grade " << form.getSign() << ", execute grade " << form.getExecute() << ".";
	return os;
}
