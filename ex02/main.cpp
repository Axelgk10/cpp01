/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 17:22:18 by axgimene          #+#    #+#             */
/*   Updated: 2026/02/02 13:54:05 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>




/*void fun(std::string str)
{
	str = "chris";
}

void fun2(std::string *str)
{
	*str = "chris";
}

void fun3(std::string &str)
{
	str = "gaga";
}*/

int main() {
	std::string str = "HI THIS IS BRAIN";
	std::string* stringPTR = &str;
	std::string& stringREF = str;

	std::cout << "Memory address of str: " << &str << std::endl;
	std::cout << "Memory address held by stringPTR: " << stringPTR << std::endl;
	std::cout << "Memory address held by stringREF: " << &stringREF << std::endl;

	std::cout << std::endl;

	std::cout << "Value of str: " << str << std::endl;
	std::cout << "Value pointed to by stringPTR: " << *stringPTR << std::endl;
	std::cout << "Value pointed to by string REF: " << stringREF << std::endl;

	/*str = "hola";
	std::cout << "NEW Value pointed to by string REF: " << stringREF << std::endl;

	stringREF = "cosas";
	std::cout << "NEW Value of str: " << str << std::endl;

	fun(str);
	std::cout << "NNNNNNEW Value of str: " << str << std::endl;

	fun2(&str);
	std::cout << "NNNNNNEW Value of str: " << str << std::endl;

	fun3(str);
	std::cout << "NNNNNNEW Value of str: " << str << std::endl;*/
}