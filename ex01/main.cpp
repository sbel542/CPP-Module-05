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
#include "Form.hpp"

int	main()
{
	std::cout << "----- Test: Creating forms with invalid grades -----" << std::endl;
	try {
		Form tooHigh("TopSecret", 0, 10);
	} catch (std::exception &e) {
		std::cout << "Caught exception: " << e.what() << std::endl;
	}
	try {
		Form tooLow("BottomSecret", 151, 10);
	} catch (std::exception &e) {
		std::cout << "Caught exception: " << e.what() << std::endl;
	}
	try {
		Form badExecGrade("BadExec", 10, 200);
	} catch (std::exception &e) {
		std::cout << "Caught exception: " << e.what() << std::endl;
	}


	std::cout << "\n----- Test: Bureaucrat tries to sign a form -----" << std::endl;
	Bureaucrat alice("Alice", 50);
	Bureaucrat bob("Bob", 140);

	Form taxForm("TaxForm", 100, 120);
	std::cout << taxForm << std::endl;

	std::cout << "\nBob tries to sign TaxForm (should fail):" << std::endl;
	bob.signForm(taxForm);  // Should fail, Bob's grade is too low

	std::cout << "\nAlice tries to sign TaxForm (should succeed):" << std::endl;
	alice.signForm(taxForm);  // Should succeed

	std::cout << "\n----- Final status of form -----" << std::endl;
	std::cout << taxForm << std::endl;

	return 0;
}
