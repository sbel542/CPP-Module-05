/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbelcher <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 15:43:29 by sbelcher          #+#    #+#             */
/*   Updated: 2025/07/18 11:10:06 by sbelcher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"

AForm::AForm() :  _name("default"), _signed(false), _requiredSignGrade(150), _requiredExecuteGrade(150) {
    std::cout << "AForm default constructed" << std::endl;
}

AForm::AForm(const std::string name, const int signGrade, const int executeGrade) : _name(name), _signed(false), _requiredSignGrade(signGrade), _requiredExecuteGrade(executeGrade) {
	std::cout << "AForm " << _name << " constructed" << std::endl;
    if (signGrade <= 0)
		throw AForm::GradeTooHighException();
	else if (signGrade > 150)
		throw AForm::GradeTooLowException();
    if (executeGrade <= 0)
		throw AForm::GradeTooHighException();
	else if (executeGrade > 150)
		throw AForm::GradeTooLowException();
}

AForm::AForm(const AForm& other) : _name(other._name), _signed(other._signed), _requiredSignGrade(other._requiredSignGrade), _requiredExecuteGrade(other._requiredExecuteGrade) {
    std::cout << "AForm copied" << std:: endl;
}

AForm   &AForm::operator=(const AForm &other) {
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->_signed = other._signed;
	}
	return *this;
}

const char*	AForm::GradeTooHighException::what() const throw() {
	return	"Grade too high!";
}

const char*	AForm::GradeTooLowException::what() const throw() {
	return	"Grade too low!";
}

const char*	AForm::NotSignedException::what() const throw() {
	return	"Form is not signed!";
}

void    AForm::beSigned(const Bureaucrat &bureaurcrat) {
    if (bureaurcrat.getGrade() <= _requiredSignGrade)
        _signed = true;
    else
        throw AForm::GradeTooLowException();
}

std::string AForm::getName() const
{
	return	_name;
}

int AForm::getSignGrade() const
{
	return	_requiredSignGrade;
}

int AForm::getExecuteGrade() const
{
	return	_requiredExecuteGrade;
}

bool AForm::getSigned() const
{
	return	_signed;
}

AForm::~AForm() {
	std::cout << "AForm " << _name << " destructed" << std:: endl;
};

std::ostream &operator<<(std::ostream &out, const AForm &AForm)
{
	out << AForm.getName() << ", sign grade " << AForm.getSignGrade() << ", execution grade " << AForm.getExecuteGrade() << ", signed status = " << AForm.getSigned() << std::endl;
	return out;
}
