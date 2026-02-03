/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 13:28:10 by axgimene          #+#    #+#             */
/*   Updated: 2026/02/02 14:33:53 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug(void) {
	std::cout << "[ DEBUG ]\nI love having extra bacon for my 7XL-double-chaeese-triple-pickle-special-ketchup burger. I really do!\n" << std::endl;
}

void Harl::info(void) {
	std::cout<< "[ INFO ]\nI cannot believe adding extra bacon costs more money. You didn't put enough bacon in my burger! If you did, I wouldn't be asking for more!\n" << std::endl;
}

void Harl::warning(void) {
	std::cout << "[ WARNING ]\nI think I deserve to have some extra bacon for free. I've been coming for years, whereas you started working here just last month.\n" << std::endl;
}

void Harl::error(void) {
	std::cout << "[ ERROR ]\nThis is unacceptable! I want to speak to the manager now.\n" << std::endl;
}

const Harl::LevelFunction Harl::levelFunctions[4] = {
	{"DEBUG", &Harl::debug},
	{"INFO", &Harl::info},
	{"WARNING", &Harl::warning},
	{"ERROR", &Harl::error}
};

void Harl::complain(std::string level) {
	bool found = false;
	for(int i = 0; i < 4; i++) {
		if(levelFunctions[i].level == level) {
			(this->*levelFunctions[i].function)();
			found = true;
			break;
		}
	}
	if(!found) {
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
		}
}

void Harl::complain(const char* level) {
	if (level == NULL) {
		std::cerr << "Error: NULL level provided" << std::endl;
		std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
		return;
	}
	complain(std::string(level));
}