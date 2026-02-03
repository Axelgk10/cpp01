/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 17:47:27 by axgimene          #+#    #+#             */
/*   Updated: 2026/01/27 17:59:25 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON__HPP
#define WEAPON__HPP

#include <string>
#include <iostream>

class Weapon {
private:
	std::string type;
public:
	Weapon(std::string type);
	const std::string& getType() const;
	void setType(std::string type);
};

#endif