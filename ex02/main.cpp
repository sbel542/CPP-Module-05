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
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"

int main() {

    //Test to see if form is abstract
    //AForm taxForm("TaxForm", 100, 120);

    Bureaucrat Junior("Junior", 149); //To test my forms exceptions
    std::cout << Junior << std::endl;

    std::cout << "\n\n---- Garden form tests ----" << std::endl;
    Bureaucrat gardener("Alice", 1);  // high enough to sign and exec
    std::cout << gardener << std::endl;
    ShrubberyCreationForm treeForm("garden");
    std::cout << treeForm << std::endl;
    Junior.signForm(treeForm); // Exception
    gardener.signForm(treeForm); // Will work
    Junior.executeForm(treeForm); //Exception
    gardener.executeForm(treeForm);  // should create garden_shrubbery

    std::cout << "\n\n---- Robotomy form tests ----" << std::endl;
    Bureaucrat robo("Robo", 1); // High grade
    std::cout << robo << std::endl;
    RobotomyRequestForm rrf("RRF");
    std::cout << rrf << std::endl;
    Junior.signForm(rrf); // Exception
    robo.signForm(rrf); // Will work
    Junior.executeForm(rrf); //Exception
    robo.executeForm(rrf);  // Will either succeed or fail at random

    std::cout << "\n\n---- Pardon form tests ----" << std::endl;
    Bureaucrat president("President", 1);
    std::cout << president << std::endl;
    PresidentialPardonForm pardon("Scott");
    std::cout << pardon << std::endl;
    Junior.signForm(pardon); // Exception
    president.signForm(pardon); // Will work
    Junior.executeForm(rrf); //Exception
    president.executeForm(pardon); // Should work and print the pardon message
    std::cout << "\n\n" << std::endl;
}

