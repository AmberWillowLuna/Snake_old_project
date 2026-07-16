#pragma once
#include <iostream>
#include "FileFunctions.h"
#include <fstream>
#include<string>
#include "SFML\Window.hpp"
#include "SFML\Graphics.hpp"

char read_Keyboard() {
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A)) {
		return 'A';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::B)) {
		return 'B';

	} if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::C)) {
		return 'C';
	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D)) {
		return 'D';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::E)) {
		return 'E';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::F)) {
		return 'F';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::G)) {
		return 'G';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::H)) {
		return 'H';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::I)) {
		return 'I';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::J)) {
		return 'J';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::K)) {
		return 'K';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::L)) {
		return 'L';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::M)) {
		return 'M';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::N)) {
		return 'N';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::O)) {
		return 'O';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::P)) {
		return 'P';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Q)) {
		return 'Q';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::R)) {
		return 'R';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S)) {
		return 'S';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::T)) {
		return 'T';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::U)) {
		return 'U';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::V)) {
		return 'V';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W)) {
		return  'W';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::X)) {
		return 'X';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Y)) {
		return 'Y';

	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Z)) {
		return 'Z';

	}
	return '0';
}

std::string intToDiff(int& hard_mode) {
	if (hard_mode == 0) {
		return "Easy";
	}
	else if (hard_mode == 1) {
		return "Normal";
	}
	else {
		return "Hard";
	}
}

std::string Lead(int Scores[3][10], std::string& nick, int& hard_mode) {
	std::string s;
	std::ifstream plik;
	std::string dane;

	int i = 0;
	std::string diff = intToDiff(hard_mode);	
	plik.open("lead"+diff+".txt");
	while (getline(plik, dane)) {

			s += dane;
			s += '	';
			getline(plik, dane);
			s += dane;
			if (isdigit(dane[0])) {
				Scores[hard_mode][i] = std::stoi(dane);
				i++;
			}
			else {
				nick = dane;
			}
			s += '\n';
	}
	plik.close();
	return s;
}

void NewLead(int Scores[3][10], int& score, std::string& nick, int& hard_mode) {

	std::string diff = intToDiff(hard_mode);
	std::ifstream iplik;
	std::ofstream oplik;
	std::string dane;
	std::string newdane;
	iplik.open("lead" + diff + ".txt");
	int k = 0;
	for (int j = 0; j < 19; j++) {
		getline(iplik, dane);
		if (score > Scores[hard_mode][j / 2] && k == 0) {
			k = 1;
			newdane += nick;
			newdane += '\n';
			if (score < 100) {
				newdane += '0';
			if (score < 10) {
				newdane += '0';
			}
			}
			newdane += std::to_string(score);
			newdane += '\n';	
			j++;
		}
			newdane += dane;
			newdane += '\n';

	}
	if(hard_mode)
	newdane += "Current:\n"+nick;
	iplik.close();

	oplik.open("lead" + diff + ".txt");
	oplik << newdane;
	oplik.close();
}

std::string Achi() {
	std::string s;
	std::ifstream plik;
	std::string dane;
	plik.open("achi.txt");
	while (getline(plik, dane)) {
		if (dane[0] == '0') {
			s += "-Locked- \n";
		}
		else {
			dane[0] = ' ';
			s += dane;
			s += '\n';
		}
	}
	plik.close();
	return s;
}

void Status(std::vector<int>& Achieve) {
	std::ifstream plik;
	std::string dane;
	plik.open("achi.txt");
	
	while (getline(plik, dane)) {
		if (dane[0] == '0') {
			Achieve.push_back(0);
		}
		else {
			Achieve.push_back(1);
		}
	}

	plik.close();
}


void NewAchi(std::vector<int>& Achieve, int& number, int& monit_timeout) {

	if (Achieve[number] == 0) {
		Achieve[number] = 1;
		
		//ZAPIS DO PLIKU!
		//REGAL strumienie (pliku)
		std::ifstream iplik;
		std::ofstream oplik;
		std::string dane;
		std::string newdane;
		iplik.open("achi.txt");
		int i = 0;
		
		while (getline(iplik, dane)) {
			if (i == number) {
				dane[0] = '1';
			}
				newdane += dane;
				newdane += '\n';
				i++;
		}
		iplik.close();
		oplik.open("achi.txt");
		oplik << newdane;
		oplik.close();
		//Collector achievement
		if (number < 14 && Achieve[23]==0) {
			bool k = true;
			for (int i = 0; i < 14; i++) {
				if (Achieve[i] == 0) {
					k = false;
					i = 14;
				}
			}
			if (k == true) {
				int temporary = 23;
				NewAchi(Achieve, temporary, monit_timeout);
			}
		}
		monit_timeout = 90;
	}
}
void save_new_nick(std::string& nick) {
	std::ifstream iplik;
	std::ofstream oplik;
	std::string dane;
	std::string newdane;
	iplik.open("leadEasy.txt");
	while (getline(iplik, dane)) {
		if (dane[dane.size()-1] != ':') {
			newdane += dane;
			newdane += '\n';
		}
		else {
			newdane += dane;
			newdane += '\n';
			newdane += nick;
			break;
		}
	}
	
	iplik.close();
	oplik.open("leadEasy.txt");
	oplik << newdane;
	oplik.close();
}