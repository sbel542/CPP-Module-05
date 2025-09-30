/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbelcher <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 15:42:52 by sbelcher          #+#    #+#             */
/*   Updated: 2025/07/18 11:10:23 by sbelcher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include <string>
#include <iostream>
#include <exception>

class Bureaucrat;

class AForm {
	public:
		//Constructors/destructors
		AForm();
		AForm(const std::string name, const int signGrade, const int executeGrade);
		AForm(const AForm &other);
		AForm &operator=(const AForm &other);
		virtual ~AForm();

        std::string 	getName() const;
		bool			getSigned() const;
        int				getSignGrade()  const;
        int         	getExecuteGrade() const;
        void        	beSigned(const Bureaucrat &bureaurcrat);
		virtual	void	execute(Bureaucrat const &executor) const = 0;
        //Exceptions
        class	GradeTooHighException : public std::exception {
			virtual const char*	what()	const throw();
		};

		class	GradeTooLowException : public std::exception {
			virtual const char*	what()	const throw();
		};

		class	NotSignedException : public std::exception {
			virtual const char*	what()	const throw();
		};
		
	private:
        //Attributes
		const	std::string	_name;
		bool				_signed;
        const   int         _requiredSignGrade;
        const   int         _requiredExecuteGrade;
};

std::ostream &operator<<(std::ostream &out, const AForm &Bureaucrat);

#endif
