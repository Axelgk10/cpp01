/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 21:03:11 by axgimene          #+#    #+#             */
/*   Updated: 2026/02/02 14:37:53 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main() {
	// Test original (main anterior)
	std::cout << "=== Test original ===" << std::endl;
	int N = 5;
	Zombie* horde = zombieHorde(N, "HordeZombie");
	for(int i = 0; i < N; i++) {
		horde[i].announce();
	}
	delete[] horde;
	
	std::cout << "\n=== Test 2: Horda de 1 zombie ===" << std::endl;
	Zombie* single = zombieHorde(1, "Solitario");
	single[0].announce();
	delete[] single;
	
	std::cout << "\n=== Test 3: Horda de 10 zombies ===" << std::endl;
	Zombie* bigHorde = zombieHorde(10, "Walker");
	if (bigHorde) {
		for(int i = 0; i < 10; i++) {
			bigHorde[i].announce();
		}
	}
	delete[] bigHorde;
	
	std::cout << "\n=== Test 4: Horda de 3 zombies con nombre largo ===" << std::endl;
	Zombie* namedHorde = zombieHorde(3, NULL);
	if (namedHorde) {
		for(int i = 0; i < 3; i++) {
			namedHorde[i].announce();
		}
		delete[] namedHorde;
	}
	
	return 0;
}