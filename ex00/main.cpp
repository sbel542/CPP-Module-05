/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbelcher <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 12:40:08 by sbelcher          #+#    #+#             */
/*   Updated: 2025/07/15 12:40:14 by sbelcher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int	main()
{
	//Tests to check the incrementation boundaries
	try
	{
		Bureaucrat bob("Bob", 0);  // Should throw GradeTooHigh
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << "\n" << std::endl;
	}

	try
	{
		Bureaucrat joe("Joe", 151);  // Should throw GradeTooLow
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << "\n" << std::endl;
	}

	Bureaucrat alice("Alice", 2);
	std::cout << alice;
	try
	{
		alice.incrementGrade(); // OK
		std::cout << alice;
		alice.incrementGrade(); // Should throw GradeTooHigh
	} 
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << "\n" << std::endl;
	}

	Bureaucrat frank("Frank", 149);
	try
	{
		std::cout << frank;
		frank.decrementGrade(); // OK
		std::cout << frank;
		frank.decrementGrade(); // Should throw GradeTooLow
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << "\n" << std::endl;
	}

	return 0;
}
