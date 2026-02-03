/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 18:51:37 by axgimene          #+#    #+#             */
/*   Updated: 2026/02/02 14:30:39 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>
#include <iostream>

class Zombie {
private:
	std::string name;
public:
	Zombie();
	~Zombie();
	
	void announce(void);
	void setName(std::string name);
};

Zombie* zombieHorde(int N, std::string name);
Zombie* zombieHorde(int N, const char* name);

#endif