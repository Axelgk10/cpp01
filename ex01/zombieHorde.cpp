/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 19:44:01 by axgimene          #+#    #+#             */
/*   Updated: 2026/02/02 14:30:39 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name) {
	if (N <= 0) {
		std::cerr << "Error: Invalid horde size: " << N << std::endl;
		return (NULL);
	}
	Zombie* horde = new Zombie[N];
	for(int i = 0; i < N; i++) {
		horde[i].setName(name);
	}
	return (horde);
}

Zombie* zombieHorde(int N, const char* name) {
	if (name == NULL) {
		std::cerr << "Error: NULL name provided" << std::endl;
		return (NULL);
	}
	return zombieHorde(N, std::string(name));
}