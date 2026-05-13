/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 19:25:42 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/13 15:08:49 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form() : _name("Paper"), _isSigned(false), _signGrade(_lowestGrade), _executeGrade(_lowestGrade)
{
}

Form::Form(std::string name) : _name(name), _isSigned(false), _signGrade(_lowestGrade), _executeGrade(_lowestGrade)
{
}

Form::Form(int signGrade, int executeGrade) : _name("Paper"), _isSigned(false), _signGrade(signGrade), _executeGrade(executeGrade)
{
	checkGrade(_signGrade);
	checkGrade(_executeGrade);
}

Form::Form(std::string name, int signGrade, int executeGrade) : _name(name), _isSigned(false), _signGrade(signGrade), _executeGrade(executeGrade)
{
	checkGrade(_signGrade);
	checkGrade(_executeGrade);
}

Form::Form(const Form& other) : _name(other._name), _isSigned(other._isSigned), _signGrade(other._signGrade), _executeGrade(other._executeGrade)
{
}

Form& Form::operator=(const Form& other)
{
	if (this != &other)
		_isSigned = other._isSigned;
	return *this;
}

Form::~Form()
{
}

std::string Form::getName() const
{
	return _name;
}

bool Form::getIsSigned() const
{
	return _isSigned;
}

int Form::getSign() const
{
	return _signGrade;
}

int Form::getExecute() const
{
	return _executeGrade;
}

void Form::checkGrade(int grade)
{
	if (grade < _highestGrade)
		throw GradeTooHighException();
	if (grade > _lowestGrade)
		throw GradeTooLowException();
}

void Form::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > _signGrade)
		throw GradeTooLowException();
	_isSigned = true;
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "grade too high";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "grade too low";
}

std::ostream& operator<<(std::ostream& os, const Form& form)
{
	os << form.getName() << " form is ";
	if (form.getIsSigned())
		os << "signed";
	else
		os << "not signed";
	os << ", sign grade " << form.getSign() << ", execute grade " << form.getExecute() << ".";
	return os;
}
