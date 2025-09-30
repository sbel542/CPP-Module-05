/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbelcher <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 15:42:52 by sbelcher          #+#    #+#             */
/*   Updated: 2025/07/15 15:42:54 by sbelcher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP

#include <string>
#include <iostream>
#include <exception>

class Bureaucrat;

class Form {
	public:
		//Constructors/destructors
		Form();
		Form(const std::string name, const int signGrade, const int executeGrade);
		Form(const Form &other);
		Form &operator=(const Form &other);
		~Form();

        std::string getName() const;
		bool		getSigned() const;
        int         getSignGrade()  const;
        int         getExecuteGrade() const;
        void        beSigned(const Bureaucrat &bureaurcrat);
        //Exceptions
        class	GradeTooHighException : public std::exception {
			virtual const char*	what()	const throw();
		};

		class	GradeTooLowException : public std::exception {
			virtual const char*	what()	const throw();
		};
		
	private:
        //Attributes
		const	std::string	_name;
		bool				_signed;
        const   int         _requiredSignGrade;
        const   int         _requiredExecuteGrade;
};

std::ostream &operator<<(std::ostream &out, const Form &Bureaucrat);

#endif
