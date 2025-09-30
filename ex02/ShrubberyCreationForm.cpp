/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbelcher <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 11:12:37 by sbelcher          #+#    #+#             */
/*   Updated: 2025/07/18 11:12:40 by sbelcher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <iostream>

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
    : AForm("ShrubberyCreationForm", 145, 137), _target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
    : AForm(other), _target(other._target) {}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other) {
    if (this != &other) {
        AForm::operator=(other);
        _target = other._target;
    }
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const {
    if (!getSigned())
        throw AForm::NotSignedException();
    if (executor.getGrade() > getExecuteGrade())
        throw AForm::GradeTooLowException();

    std::ofstream outfile((_target + "_shrubbery").c_str());
    if (!outfile) {
        std::cerr << "Could not create shrubbery file" << std::endl;
        return;
    }

    outfile <<
"                     .        +          .      .       .     ,           ,                :;%  %;\n"
"     .            _        .                    .              :         ;                   :;%;'     .,\n"
"  ,              /;-._,-.____        ,-----.__        ,.        %;     %;            ;        %;'    ,;\n"
" ((        .    (_:#::_.:::. `-._   /:, /-._, `._,      ;       ;%;  %%;        ,     %;    ;%;    ,%'\n"
"  `                 V   _|``=:_::.`.);  V __/ /          %;       %;%;      ,  ;       %;  ;%;   ,%;\n"
"                      ,    `./  V:. `.   )==-`  .         ;%;      %;        ;%;        % ;%;  ,%;\n"
"    .      ., ,-=-.  ,V, +#./`   V:.  / /           .      `%;.     ;%;     %;'         `;%%;.%;\n"
".           V/:/`-` , ,V `` ` `   ): , /_  -o               `:;%.    ;%%. %@;        %; ;@%;%'\n"
"       .    /:+- - + +- : :- + + -:'  /(o-) V)     .           `:%;.  :;bd%;          %;@%;\n"
"  .      ,=`:  V    ` `/` ` , , ,:` `'--`.--`---._/`7            `@%:.  :;%.         ;@@%; \n"
"   `.   (    V: V,-._` ` + 'V, ,`   _,--._,---`:.__/               `@%.  `;@%.      ;@@%;\n"
"              V:  `  X` _| _,V/'   .-'                              `@%%. `@%%    ;@@%;\n"
".               `:._:`V____  /:'  /      .           .                ;@%. :@%%  %@@%;\n"
"                    V::.  :V/:'  /              +                       %@bd%%%bd%%:;\n"
"   .                 `.:.  /:'  }      .                                  #@%%%%%:;;\n"
"          .           ):_(:;   V           .                              %@@%%%::;\n"
"                      /:. _/ ,  |                                         %@@@%(o);  . '\n"
"                   . (|::.     ,`                  .                      %@@@o%;:(.,' \n"
"     .                |::.    {V                                      `.. %@@@o%::;\n"
"                      |::.V  V `.                                        `)@@@o%::;\n"
"                      |:::(V    |                                         %@@(o)::;   \n"
"              O       |:::/{ }  |                  (o                    .%@@@@%::; \n"
"               )  ___/#V::`/ (O `==._____   O, (O  /`                    ;%@@@@%::;.          \n"
"          ~~~w/w~`~~,V` `:/,-(~``~~~~~~~~`~o~V~/~w|/~                   ;%@@@@%%:;;;. \n"
"   ~~~~~~~~~~~~~~~~~~~~~~~\\W~~~~~~~~~~~~V|/~~`                     ...;%@@@@@%%:;;;;,..          \n";

    outfile.close();
}


