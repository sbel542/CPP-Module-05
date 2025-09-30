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
#include "Intern.hpp"

int main() {
    Intern someRandomIntern;
    
    std::cout << "\n\n---- Robot form tests ----" << std::endl;
    AForm* f1 = someRandomIntern.makeForm("RobotomyRequestForm", "Robot");
    if (f1) {
        Bureaucrat bob("Bob", 1);
        bob.signForm(*f1);
        bob.executeForm(*f1);
        delete f1;
    }

    std::cout << "\n\n---- Garden form tests ----" << std::endl;
    AForm* f2 = someRandomIntern.makeForm("ShrubberyCreationForm", "garden");
    if (f2) {
        Bureaucrat dave("Dave", 1);
        dave.signForm(*f2);
        dave.executeForm(*f2);
        delete f2;
    }

    std::cout << "\n\n---- Pardon form tests ----" << std::endl;
    AForm* f3 = someRandomIntern.makeForm("PresidentialPardonForm", "Scott");
    if (f3) {
        Bureaucrat hannah("Hannah", 1);
        hannah.signForm(*f3);
        hannah.executeForm(*f3);
        delete f3;
    }

    std::cout << "\n\n---- unknown form tests ----" << std::endl;
    AForm* f4 = someRandomIntern.makeForm("unknown form", "Nobody");
    delete f4;

    return 0;
}
