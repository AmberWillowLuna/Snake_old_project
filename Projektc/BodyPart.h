#pragma once

#include "SFML\Graphics.hpp"
#include <cmath> 
#include <iostream>
enum directions { up, left, right, down };

// definicja klasy
/**
 * @brief BodyPart klasa z pojedyñczym elementem cia³a wê¿a
 *
 * @param bodymov -> przechowywanie przysz³ych pozycji czêœci cia³a wê¿a
 * @param sprite -> sprite czêœci cia³a wê¿a
 */
class BodyPart {
	//SPRITE
	float bodymov[16][2]; // x, y
public:
	sf::Sprite sprite;
	//num - number, dim - dimension, val - value

	/**
	* @brief get_bodymov funkcja zwracaj¹ca przysz³¹ pozycjê czêœci cia³a wê¿a
	*
	* @param num -> numer czêœci cia³a wê¿a
	* @param dim -> wymiar (0 - x, 1 - y)
	*/
	float get_bodymov(int num, int dim) const {
		return bodymov[num][dim];
	}

	/**
	* @brief set_bodymov funkcja ustawiaj¹ca pozycjê czêœci cia³a wê¿a
	*
	* @param num -> numer czêœci cia³a wê¿a
	* @param dim -> wymiar (0 - x, 1 - y)
	* @param val -> wartoœæ do ustawienia
	*/
	void set_bodymov(int num, int dim, float val) {
		bodymov[num][dim] = val;
	}

	BodyPart(const sf::Texture& texture_b) : sprite(texture_b) {
		bodymov[0][0] = 0.0f;
		bodymov[0][1] = 0.0f;
		sprite.setPosition({ bodymov[0][0], bodymov[0][1] });
	}

	/**
	* @brief operator[] prze³adowanie operatora indeksowania tablicy
	*
	* @param s -> element tablicy do zwrócenia
	*/
	auto operator[](int s) {
		return bodymov[s];
	}
	//REGAL przciê¿one operatory

	// destruktor (zawsze bezargumentowy)
	~BodyPart() {
	//	std::cout << "~BodyPart()" << std::endl;

	}


};

