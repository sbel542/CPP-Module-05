/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbelcher <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 15:43:29 by sbelcher          #+#    #+#             */
/*   Updated: 2025/07/15 15:43:31 by sbelcher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

Form::Form() :  _name("default"), _signed(false), _requiredSignGrade(150), _requiredExecuteGrade(150) {
    std::cout << "Form default constructed" << std::endl;
}

Form::Form(const std::string name, const int signGrade, const int executeGrade) : _name(name), _signed(false), _requiredSignGrade(signGrade), _requiredExecuteGrade(executeGrade) {
	std::cout << "Form " << _name << " constructed" << std::endl;
    if (signGrade <= 0)
		throw Form::GradeTooHighException();
	else if (signGrade > 150)
		throw Form::GradeTooLowException();
    if (executeGrade <= 0)
		throw Form::GradeTooHighException();
	else if (executeGrade > 150)
		throw Form::GradeTooLowException();
}

Form::Form(const Form& other) : _name(other._name), _signed(other._signed), _requiredSignGrade(other._requiredSignGrade), _requiredExecuteGrade(other._requiredExecuteGrade) {
    std::cout << "Form copied" << std:: endl;
}

Form   &Form::operator=(const Form &other) {
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->_signed = other._signed;
	}
	return *this;
}

const char*	Form::GradeTooHighException::what() const throw() {
	return	"Grade too high!";
}

const char*	Form::GradeTooLowException::what() const throw() {
	return	"Grade too low!";
}

void    Form::beSigned(const Bureaucrat &bureaurcrat) {
    if (bureaurcrat.getGrade() <= _requiredSignGrade)
        _signed = true;
    else
        throw Form::GradeTooHighException();
}

std::string Form::getName() const
{
	return	_name;
}

int Form::getSignGrade() const
{
	return	_requiredSignGrade;
}

int Form::getExecuteGrade() const
{
	return	_requiredExecuteGrade;
}

bool Form::getSigned() const
{
	return	_signed;
}

Form::~Form() {
	std::cout << "Form " << _name << " destructed" << std:: endl;
};

std::ostream &operator<<(std::ostream &out, const Form &Form)
{
	out << Form.getName() << ", sign grade " << Form.getSignGrade() << ", execution grade " << Form.getExecuteGrade() << ", signed status = " << Form.getSigned() << std::endl;
	return out;
}
