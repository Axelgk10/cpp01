/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 13:28:01 by axgimene          #+#    #+#             */
/*   Updated: 2026/02/02 14:33:48 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
#define HARL_HPP

#include <iostream>
#include <string>

class Harl {
private:
	void debug(void);
	void info(void);
	void warning(void);
	void error(void);

	struct LevelFunction {
		std::string level;
		void (Harl::*function)(void);
	};
	static const LevelFunction levelFunctions[4];

public:
	void complain(std::string level);
	void complain(const char* level);
};


#endif