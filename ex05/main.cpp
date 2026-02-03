/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 13:28:31 by axgimene          #+#    #+#             */
/*   Updated: 2026/02/02 14:00:46 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main() {
	Harl harl;

	std::cout << "test 1: DEBUG level" << std::endl;
	harl.complain("DEBUG");
	
	std::cout << "test 2: INFO level" << std::endl;
	harl.complain("INFO");

	std::cout << "test 3: WARNING level" << std::endl;
	harl.complain ("WARNING");

	std::cout << "Test 4: ERROR level" << std::endl;
	harl.complain("ERROR");

	std::cout << "Test 5: Invalid level" << std::endl;
	harl.complain("INVALID");

	return (0);
}