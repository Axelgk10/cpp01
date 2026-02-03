/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 19:01:36 by axgimene          #+#    #+#             */
/*   Updated: 2026/01/26 19:43:50 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie() {}

Zombie::~Zombie() {
	if(!name.empty()) {
		std::cout << name << " destroyed" << std::endl;
	} else {
		std::cout << "Unnamed zombie destroyed" << std::endl;
	}
}

void Zombie::announce(void) {
	if (!name.empty()) {
		std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
	} else {
		std::cout << "Unnamed zombie: BraiiiiiiinnnzzzZ..." << std::endl;
	}
}

void Zombie::setName(std::string name) {
	this->name = name;
}