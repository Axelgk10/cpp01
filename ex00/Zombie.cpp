/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 13:37:51 by axgimene          #+#    #+#             */
/*   Updated: 2026/02/02 14:18:55 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name) : name(name) {}

Zombie::Zombie(const char* name) {
	if (name == NULL) {
		std::cerr << "Error: NULL name provided" << std::endl;
		this->name = "(error)";
	} else {
		this->name = name;
	}
}

Zombie::~Zombie() {
	std::cout << name << " destroyed" << std::endl;
}

void Zombie::announce(void) {
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}