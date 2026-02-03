/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axgimene <axgimene@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 15:12:03 by axgimene          #+#    #+#             */
/*   Updated: 2026/01/29 18:35:36 by axgimene         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <fstream>
#include <iostream>

void replaceInFile(const std::string& filename, const std::string& s1, const std::string& s2) {
	std::ifstream inputFile(filename.c_str());
	if(!inputFile.is_open()) {
		std::cerr << "Error: Could not open file " << filename << std::endl;
		return;
	}

	std::string outputFilename = filename + ".replace";
	std::ofstream outputFile(outputFilename.c_str());
	if(!outputFile.is_open()) {
		std::cerr << "Error: Could not create file " << outputFilename << std::endl;
		inputFile.close();
		return;
	}

	std::string line;
	while(std::getline(inputFile, line)) {
		std::string result;
		size_t pos = 0;
		size_t found;

		while((found = line.find(s1, pos)) != std::string::npos) {
			result.append(line, pos, found - pos);
			result.append(s2);
			pos = found + s1.length();
		}
		result.append(line, pos, line.length() - pos);
		outputFile << result << std::endl;
	}

	inputFile.close();
	outputFile.close();
}

int main(int argc, char** argv) {
	if(argc != 4) {
		std::cerr << "Usage: " << argv[0] << " <filename> <s1> <s2>" << std::endl;
		return (1);
	}
	std::string filename = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];

	if(s1.empty()) {
		std::cerr << "Error: s1 cannot be empty" << std::endl;
		return (1);
	}

	replaceInFile(filename, s1, s2);
	
	return (0);
}