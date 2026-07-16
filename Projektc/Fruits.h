#pragma once

#include "SFML\Graphics.hpp"
#include "BodyPart.h"
#include <cmath> 
#include <iostream>
#include <vector>
#include <string>
/**
 * @brief HSVToRGB funkcja zmieniaj¹ca kolory z HSV na RGB
 *
 * @param H -> hue
 * @param S -> saturation
 * @param V -> value
 */
sf::Color HSVToRGB(float h, float s, float v);
/**
 * @brief SetRandomPosition2 funkcja ustawiaj¹ca losow¹ pozycjê owocka
 *
 * @param fruit -> kszta³t owocka
 * @param width -> szerokoœæ planszy
 * @param height -> wysokoœæ planszy
 */
inline void SetRandomPosition2(sf::CircleShape& fruit ,int width, int height) { fruit.setPosition({ rand() % width / 1.2f, rand() % height / 1.2f }); }


/**
 * @brief Fruits klasa bazowa owocków
 *
 * @param location -> pozycja owocka
 * @param fruit -> kszta³t owocka
 */
class Fruits {

	float location[2]; // x, y
	 //owoocckcjkiciaciojoajoa super œwietnie
public:
	sf::CircleShape fruit;

	/**
	* @brief SetRandomPosition metoda ustawiaj¹ca losow¹ pozycjê owocka
	*
	* @param width -> szerokoœæ planszy
	* @param height -> wysokoœæ planszy
	*/
	void SetRandomPosition(int width, int height) {fruit.setPosition({ rand() % width / 1.2f, rand() % height / 1.2f }); }


	/**
	 * @brief action metoda wykonywana po zjedzeniu owocka, indywidualna dla dzieci, polimorfizm
	 *
	 * @param score -> wynik gracza
	 * @param SnakeBody -> wektor z³o¿ony z czêœci cia³a wê¿a
	 * @param dir_b -> kierunek obrotowy czêœci cia³a wê¿a
	 * @param First -> pierwsza czêœæ cia³a wê¿a
	 * @param SC -> tekst wyniku
	 * @param width -> szerokoœæ planszy
	 * @param height -> wysokoœæ planszy
	 * @param direc -> kierunek wê¿a
	 */
	virtual void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) {

		//REGAL - polimorfizm
		
		
		//std::cout << "Wplynalem na szeroki przestwor oceanu \n pisze kod, od poczatku do konca po malu \n Tu gdzie waz sliska piersia dotyka sie ziola \n ale nikt z nas nie szanuje pythona \n";
	}; // pOLimOrFiZm FuNcjI

	/**
	 * @brief get_X funkcja zwracaj¹ca pozycjê X owocka
	 *
	 */
	float get_X() const {
		return location[0];
	}
	/**
	* @brief get_Y funkcja zwracaj¹ca pozycjê Y owocka
	*
	*/
	float get_Y() const {
		return location[1];
	}
	/**
	* @brief set_X funkcja ustawiaj¹ca pozycjê X owocka
	* 
	*/
	void set_X(float val) {
		location[0] = val;
	}

	/**
	* @brief set_Y funkcja ustawiaj¹ca pozycjê Y owocka
	*
	*/
	void set_Y(float val) {
		location[1] = val;
	}
	/**
	* @brief get_ funkcja zwracaj¹ca kszta³t owocka
	*/
	sf::CircleShape get_() {
		return fruit;
	}

	/**
	* @brief operator[] przeci¹¿enie operatora indeksowania dla klasy Fruits
	*
	*/
	float operator[](int s) {
		if (s == 0) {
			return this->get_X();
		}
			return this->get_Y();
	}

	// konstruktor
	Fruits(){
		fruit.setRadius(12.0f);
		fruit.setOrigin(fruit.getGeometricCenter());
		fruit.setPosition({ 9999.f, 0.f });
		fruit.setFillColor(sf::Color::White);
	}
	// destruktor (zawsze bezargumentowy)
	virtual ~Fruits() = default;
};
// apple - +1 body, +1 score, color - green



/**
 * @brief Apple podstawowy owocek +1 score, +1 body
 *
 */
class  Apple : public Fruits {
	public:
		void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
			SnakeBody.push_back(First);
			//SnakeBody[SnakeBody.size() - 1].sprite.setTextureRect(dir_b[up]);
			SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
			SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 9999.0f, 0.0f });
			score++;
		}
		Apple() {
			fruit.setFillColor(sf::Color::Green);
		}
		Apple(sf::CircleShape shape) {
			fruit = shape;
			fruit.setFillColor(sf::Color::Green);
		}
		~Apple() = default;
};

/**
 * @brief Coconut kokos +2 score, +3 body
 *
 */
class  Coconut : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
		for (int i = 0; i < 3; i++) {
			SnakeBody.push_back(First);
			SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
			SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });
		}
		score++;
		score++;
	}
	Coconut() {
		fruit.setFillColor(sf::Color::White);
		fruit.setOutlineColor(sf::Color(0x583927FF));
		fruit.setOutlineThickness(4.f);
	}
};
/**
 * @brief Orange reskin Apple +1 score, +1 body
 *
 */
class  Orange : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
			SnakeBody.push_back(First);
			SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
			SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });
		score++;

	}
	Orange() {
		fruit.setFillColor(sf::Color(0xFA9C1CFF));
	}
};
/**
 * @brief Carrot zmienia kolor jednej czêœci cia³a +1 score, +1 body
 *
 */
class  Carrot : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
		SnakeBody.push_back(First);
		SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
		SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });
		SnakeBody[SnakeBody.size() - 1].sprite.setColor(sf::Color(0xFA9C1CFF));
		score++;

	}
	Carrot() {
		fruit.setFillColor(sf::Color(0xFA9C1CFF));
		fruit.setOutlineColor(sf::Color::Green);
		fruit.setOutlineThickness(4.f);
	}
};

/**
 * @brief Dragonfruit owocek +4 score, +2 body
 *
 */
class  Dragonfruit : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
		for (int i = 0; i < 2; i++) {
			SnakeBody.push_back(First);
			SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
			SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });
			SnakeBody[SnakeBody.size() - 1].sprite.setColor(sf::Color::Red);
		}
		score+=4;
	}
	Dragonfruit() {
		fruit.setFillColor(sf::Color(0xFA9C1CFF));
		fruit.setOutlineColor(sf::Color::Green);
		fruit.setOutlineThickness(4.f);
	}
};
/**
 * @brief GoldenApple owoc +5 score, +2 body
 *
 */
class  GoldenApple : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
		for (int i = 0; i < 2; i++) {
			SnakeBody.push_back(First);
			SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
			SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });
		}
		score += 5;
	}
	GoldenApple() {
		fruit.setFillColor(sf::Color(0xD4AF37FF));
	}
};
/**
 * @brief Cacti kaktus -1 body
 *
 */
class  Cacti : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
		if (SnakeBody.size() > 2)
			SnakeBody.pop_back(); 
	}
	Cacti() {
		fruit.setFillColor(sf::Color(0x58763AFF));
	}
};
/**
 * @brief Raspberry owoc +3 score, +3 body -> w trybie du¿ych owocków jest tylko malina!
 */
class  Raspberry : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
		for (int i = 0; i < 3; i++) {
			SnakeBody.push_back(First);
			SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
			SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });
		}
		score += 3;
	}
	Raspberry() {
		fruit.setFillColor(sf::Color(0xFF7F7FFF));
	}
};
/**
 * @brief blueberry owoc +1 score, +1 body zmienia kolor losowej czêœci cia³a na niebieski
 *
 */
class  Blueberry : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
			SnakeBody.push_back(First);
			SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
			SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });
			SnakeBody[rand() % SnakeBody.size()].sprite.setColor(sf::Color::Blue);
			score ++;
	}
	Blueberry() {
		fruit.setFillColor(sf::Color::Blue);
	}
};
/**
 * @brief Colorberry owoc +1 score, +1 body zmienia kolor ca³ego wê¿a na losowy
 *
 */
class  Colorberry : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
		SnakeBody.push_back(First);
		SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
		SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });
		std::uint32_t S=0x00;
		for (int j = 0; j < SnakeBody.size(); j++) {		
			SnakeBody[j].sprite.setColor(sf::Color(HSVToRGB(rand()%256, rand() % 256, rand() % 256)));
		}
		score++;
	}
	Colorberry() {
		//Violet
		fruit.setFillColor(sf::Color(0x800080FF));
	}
};

/**
 * @brief Lemon owoc +1 score, +1 body zmienia kierunek wê¿a o 90 stopni w prawo
 *
 */
class  Lemon : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
		SnakeBody.push_back(First);
		SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
		SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });
		if (direc == 'W') {
			direc = 'D';
		}
		else if (direc == 'D') {
			direc = 'S';
		} else if (direc == 'S') {
			direc = 'A';
		} else if (direc == 'A') {
			direc = 'W';
		}
		score++;
	}
	Lemon() {
		fruit.setFillColor(sf::Color::Yellow);
	}
};
/**
 * @brief Watermelon owoc +1 score
 *
 */
class  Watermelon : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
		score++;
	}
	Watermelon() {
		fruit.setFillColor(sf::Color(0x00D620FF));
	}
};

/**
 * @brief Wildberry owoc losowo +20 score lub +20 body
 *
 */
class  Wildberry : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
		int chance = rand()%2;
		if (chance == 0) {
			score += 20;
		}
		else {
			for (int i = 0; i < 20; i++) {
				SnakeBody.push_back(First);
				SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
				SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });
			}
		}
	}
	Wildberry() {
		fruit.setFillColor(sf::Color(0x555555FF));
	}
};

/**
 * @brief Banana_mochi owoc podwajaj¹cy score jeœli mniejszy ni¿ 20, w przeciwnym wypadku +1 score
 *
 */
class  Banana_mochi : public Fruits {
public:
	void action(int& score, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, BodyPart First, sf::Text& SC, int width, int height, char& direc) override {
		if (score<20) {
			score *= 2;
			for (int k = 0; k < sqrt(score); k++) {
				SnakeBody.push_back(First);
				SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
				SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });
			}
		}
		else {
				score++;
				SnakeBody.push_back(First);
				SnakeBody[SnakeBody.size() - 1].sprite.setOrigin({ 36,36 });
				SnakeBody[SnakeBody.size() - 1].sprite.setPosition({ 0.0f, 0.0f });

		}
	}
	Banana_mochi() {
		fruit.setFillColor(sf::Color(0xBDDEECFF));
	}
};

int Food_draw(int s, int p);
/**
 * @brief Food_draw losowanie owocków na planszy
 *
 * @param s -> start wartoœci losuj¹cej typ owocków
 * @param p -> koniec wartoœci losuj¹cej typ owocków
 */

void FirstDraw(int* foods, int& owoce_pass_s,int& owoce_pass,int& owoce_count);
/**
 * @brief FirstDraw losowanie pierwszych owocków na planszy
 *
 * @param foods rodzaj owocków
 * @param owoce_pass -> wyznacznik ró¿norodnoœci owoców do funkcji losuj¹cej
 * @param owoce_pass_s -> wyznacznik pocz¹tkowy ró¿norodnoœci owoców do funkcji losuj¹cej
 * @param owoce_count -> liczba owocków naraz na planszy
 */


