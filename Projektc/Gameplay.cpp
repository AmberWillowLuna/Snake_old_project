#include "BodyPart.h"
#include "Gameplay.h"
#include "SFML\Audio.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <string>
#include "Fruits.h"
#include"FileFunctions.h"

char direction(char direc, bool L) {
	
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::R)&& L==false) {
        return 'R';
    }
    else if ((sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W)|| sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Up)) && direc != 'S') {
        return 'W';
    }
    else if ((sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A) || sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left)) && direc != 'D') {
        return 'A';
    }
    else if ((sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D) || sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right)) && direc != 'A') {
        return 'D';
    }
    else if ((sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S) || sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Down)) && direc != 'W') {
        return 'S';
    }
    else { return direc; }
}

bool Lose(sf::Sprite& sprite, std::vector<BodyPart>& SnakeBody, sf::RectangleShape& borR, sf::RectangleShape& borL, sf::RectangleShape& borU, sf::RectangleShape& borD, sf::RectangleShape& advR, sf::RectangleShape& advL, int& hard_mode, sf::RectangleShape& harD, sf::RectangleShape& harU, sf::RectangleShape& harL, sf::RectangleShape& harR) {
    if (borD.getGlobalBounds().findIntersection(sprite.getGlobalBounds())) {
        return false;
    }
    else if (borU.getGlobalBounds().findIntersection(sprite.getGlobalBounds())) {
        return false;
    }
    else if (borL.getGlobalBounds().findIntersection(sprite.getGlobalBounds())) {
        return false;
    }
    else if (borR.getGlobalBounds().findIntersection(sprite.getGlobalBounds())) {
        return false;
    }
    else if (advR.getGlobalBounds().findIntersection(sprite.getGlobalBounds()) && hard_mode>0) {
        return false;
    }
    else if (advL.getGlobalBounds().findIntersection(sprite.getGlobalBounds()) && hard_mode > 0) {
        return false;
    }
    else if (hard_mode > 1) {
        if (harD.getGlobalBounds().findIntersection(sprite.getGlobalBounds()) || harU.getGlobalBounds().findIntersection(sprite.getGlobalBounds()) || harL.getGlobalBounds().findIntersection(sprite.getGlobalBounds()) || harR.getGlobalBounds().findIntersection(sprite.getGlobalBounds())) {
            return false;
        }
    }

        for (int i = 1; i < SnakeBody.size() - 1; i++) {
            if (SnakeBody[i].sprite.getGlobalBounds().findIntersection(sprite.getGlobalBounds())) {
                return false;
            }
        }
    return true;
}

void Borders(sf::RectangleShape& borR, sf::RectangleShape& borL, sf::RectangleShape& borU, sf::RectangleShape& borD) {
    borD.setFillColor(sf::Color::Blue);
    borU.setFillColor(sf::Color::Blue);
    borL.setFillColor(sf::Color::Blue);
    borR.setFillColor(sf::Color::Blue);
}

void MoveSnake(char direc, float* mov, sf::Sprite& sprite, sf::IntRect* dir, int& light_mode) {
 
        switch (direc) {
        case 'W':
            mov[1] -= 4.0f + light_mode*1.f;
            sprite.setPosition({ mov[0],mov[1] });
            sprite.setTextureRect(dir[up]);
            break;
        case 'A':
            mov[0] -= 4.0f + light_mode * 1.f;
            sprite.setPosition({ mov[0],mov[1] });
            sprite.setTextureRect(dir[left]);
            break;
        case 'S':
            mov[1] += 4.0f + light_mode * 1.f;
            sprite.setPosition({ mov[0],mov[1] });
            sprite.setTextureRect(dir[down]);
            break;
        case 'D':
            mov[0] += 4.0f + light_mode * 1.f;
            sprite.setPosition({ mov[0],mov[1] });
            sprite.setTextureRect(dir[right]);
            break;
        }
}

void Eating(sf::Sprite& sprite, sf::IntRect* dir, std::vector<BodyPart>& SnakeBody, BodyPart First, sf::IntRect* dir_b, int& score, int width, int height, sf::Text& SC, char& direc, int* foods, std::vector<Fruits*>& fruits, int s, int p, std::vector<int>& Achieve, int& monit_timeout, int& fruits_eaten, int& hard_mode, int& light_mode, int* achi_count, int& owoce_count) {
    int numbers[14] = { 21,17,18,19,20,14,15,16, 22,26,28, 27, 29 };
    int curscr = score;
    for (int i = 0; i < owoce_count; i++) {
        if (fruits[foods[i] * 5 + i]->get_().getGlobalBounds().findIntersection(sprite.getGlobalBounds())) {
           
            fruits_eaten++;

            if (Achieve[29] == 0) {
                if (foods[i] == 13) {
                    int s = 29;
                    NewAchi(Achieve, s, monit_timeout);
                    
                }
            }
            fruits[foods[i] * 5 + i]->action(score, SnakeBody, dir_b, First, SC, width, height, direc);
            NewAchi(Achieve, foods[i], monit_timeout);
            if (Achieve[28] == 0) {
                if (foods[i] == 12 && score == curscr) {
                    NewAchi(Achieve, numbers[13], monit_timeout);
                }
            }


            if (Achieve[26] == 0) {
                if (foods[i] == 1) {
                    achi_count[0]++;
                    if (achi_count[0] > 4) {
                        NewAchi(Achieve, numbers[9], monit_timeout);
                    }
                }
            }

            if (Achieve[24] == 0) {
                if (foods[i] == 6) {
                    achi_count[1]++;
                    if (achi_count[1] > 2) {
                        int s = 24;
                        NewAchi(Achieve, s, monit_timeout);
                    }
                }
            }

            if (Achieve[25] == 0) {
                if (foods[i] == 10) {
                    if (achi_count[2] == 0)
                        achi_count[2] = 1;
                }
                else {
                    achi_count[2] = 0;
                }
            }

            if (Achieve[27] == 0) {
                if (foods[i] == 9) {
                    if (achi_count[3] == 0)
                        achi_count[3]++;
                    else
                        NewAchi(Achieve, numbers[11], monit_timeout);
                }
                else {
                    achi_count[3] = 0;
                }
            }


            foods[i] = Food_draw(s, p);
            fruits[foods[i] * 5 + i]->SetRandomPosition(width, height);

            if (score > 0) {
                NewAchi(Achieve, numbers[1], monit_timeout);
                if (hard_mode > 0 && light_mode == 1) {
                    NewAchi(Achieve, numbers[0], monit_timeout);
                }
            }
            if (score > 29) {
                NewAchi(Achieve, numbers[2], monit_timeout);
            }
            if (score > 99) {
                NewAchi(Achieve, numbers[3], monit_timeout);
                if (hard_mode > 0 && light_mode == 1) {
                    NewAchi(Achieve, numbers[9], monit_timeout);
                }
            }
            if (score > 199) {
                NewAchi(Achieve, numbers[4], monit_timeout);
            }

            if (fruits_eaten > 0) {
                NewAchi(Achieve, numbers[5], monit_timeout);
            }
            if (fruits_eaten > 29) {
                NewAchi(Achieve, numbers[6], monit_timeout);
            }
            if (fruits_eaten > 99) {
                NewAchi(Achieve, numbers[7], monit_timeout);
            }

            //int a = 5;
            //fruits[foods[i] * 3+i]->SetRandomPosition(width, height);
            //sf::CircleShape pointer = Food_draw(foods[i], i, apple, coconut, orange, carrot, dragonfruit, goldenapple, cacti, raspberry, blueberry, colorberry, lemon, watermelon, wildberry, banana_mochi)->fruit;
            SC.setString("SCORE: " + std::to_string(score));


            for (int k = 0; k < SnakeBody.size(); k++) {
                if (fruits[foods[i] * 5 + i]->fruit.getGlobalBounds().findIntersection(SnakeBody[k].sprite.getGlobalBounds())) {
                    k = 0;


                    //REGAL wyra¿enie lambda
                    [&](int width, int height) {
                        fruits[foods[i] * 5 + i]->fruit.setPosition({
                            rand() % width / 1.2f,
                            rand() % height / 1.2f
                            });
                        }(width, height);




                }
            }
        }
    }
}




void Body_Follow(std::vector<BodyPart>& SnakeBody, int& delay, float* mov, sf::IntRect* dir, int& Delay_body_size, int& spedup) {
	// szybki -> spedup = 2 Delay_body_size = 9
	// normalny -> spedup = 1 Delay_body_size = 10

    /*
    Adnotacja:
    zapis 
    SnakeBody[j][dete][0]
    jest równowa¿ny
    SnakeBody[j].get_bodymov(dete, 0)
    
    */

        for (int i = 0; i < SnakeBody.size(); i++) {
            if (i == 0) {
                SnakeBody[i].set_bodymov(delay % Delay_body_size, 0, mov[0]);
                SnakeBody[i].set_bodymov(delay % Delay_body_size, 1, mov[1]);
            }
            else {
                SnakeBody[i].set_bodymov(delay % Delay_body_size, 0, SnakeBody[i - 1].get_bodymov((delay + spedup) % Delay_body_size, 0));
                SnakeBody[i].set_bodymov(delay % Delay_body_size, 1, SnakeBody[i - 1].get_bodymov((delay + spedup) % Delay_body_size, 1));
            }
        }

        //PLACEMENT I OBRÓT CIA£A
        

        for (int j = 0; j < SnakeBody.size(); j++) {         
            if (delay > Delay_body_size - 1) {
                int dete = (delay - Delay_body_size + 1) % Delay_body_size;

                if (j != SnakeBody.size() - 1 || SnakeBody.size() == 1) {
                    SnakeBody[j].sprite.setPosition({ SnakeBody[j][dete][0], SnakeBody[j][dete][1] });
                }
                if (j > 0) {
                    if (SnakeBody[j-1][dete][0] != SnakeBody[j][dete][0]) {
                        SnakeBody[j].sprite.setTextureRect(dir[left]);
                    }
                    else {
                        SnakeBody[j].sprite.setTextureRect(dir[up]);
                    }
                }
                else {
                    if (mov[0] != SnakeBody[j][dete][0]) {
                        SnakeBody[j].sprite.setTextureRect(dir[left]);
                    }
                    else {
                        SnakeBody[j].sprite.setTextureRect(dir[up]);
                    }
                }
            }
        }
}

void Reset(std::vector<BodyPart>& SnakeBody, bool& L, float* mov, sf::IntRect* dir, int& score, int width, int height, sf::Sprite& sprite, sf::Text& SC) {
    int siz = SnakeBody.size();
    for (int i = 1; i < siz; i++) {
        SnakeBody.pop_back();
    }
    L = true;
    mov[0] = width / 2.0f;
    mov[1] = height / 2.0f;
    sprite.setPosition({ mov[0],mov[1] });
    sprite.setTextureRect(dir[up]);
    SC.setString("SCORE: " + std::to_string(score) +" \n R - Restart");
    score = 0;
}

void Przygotowanie(sf::RectangleShape& borR, sf::RectangleShape& borL, sf::RectangleShape& borU, sf::RectangleShape& borD, sf::Sprite& sprite, sf::IntRect* dir, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, sf::Text& END_CR, sf::Text& SC, int width, int height, std::vector<Fruits*>& fruits, int* foods, sf::CircleShape* berry_count, sf::CircleShape* music_opt, sf::Music* music_count, sf::Text& INFO, sf::Text& BC, sf::Text& Muzyka, sf::Text& Typy, sf::CircleShape* owoce_opt, sf::RectangleShape& layer, sf::CircleShape* game_mode, sf::CircleShape* speed_mode, sf::CircleShape* meme_option, sf::Text& SM, sf::Text& GM, sf::Text& MM) {

    layer.setSize({ 20.0f, 20.0f });
    layer.setFillColor(sf::Color::Cyan);
    layer.setPosition({ 120.0f , 140.0f });

    if (!music_count[0].openFromFile("Music/Mozart.mp3"))

    if (!music_count[1].openFromFile("Music/Vivaldi.mp3"))

 
    if (!music_count[2].openFromFile("Music/Offenbach.mp3"))


    INFO.setString("Strzalkami wybierz opcje, Nacisnij WASD, aby zagrac");
    BC.setCharacterSize(32);
    BC.setString("Ilosc owocow             Zapisz i wyjdz - Escape \n 1           3          5         Strzalki i Numb 1,2,3 ");
    BC.setPosition({ 200.0f, 40.0f });
	GM.setCharacterSize(32);
    GM.setString("      Poziom trudnosci \nlatwy  normalny trudny");
    GM.setPosition({ (width/2.f) + 160.0f, 40.0f });



    INFO.setPosition({ 50.0f, 10.0f });
    for (int i = 0; i < 3; i++) {
        berry_count[i].setRadius(32.0f);
        berry_count[i].setOrigin(berry_count[i].getGeometricCenter());
        berry_count[i].setPosition({ 212.0f + i * 100.0f, 150.0f });
        berry_count[i].setFillColor(sf::Color::Red);
    }
    berry_count[0].setFillColor(sf::Color::Green);
    Muzyka.setString("Mozart    Vivaldi   Offenbach");
    Muzyka.setPosition({ 150.0f, 420.0f });

    MM.setString("Ta opcja nic nie robi");
    MM.setPosition({ (width / 2.f) + 150.0f, 420.0f });

    for (int i = 0; i < 3; i++) {
        music_opt[i].setRadius(32.0f);
        music_opt[i].setOrigin(music_opt[i].getGeometricCenter());
        music_opt[i].setPosition({ 200.0f + i * 120.0f, 500.0f });
        music_opt[i].setFillColor(sf::Color::Red);
    }
    Typy.setCharacterSize(32);
    Typy.setString("Wybierz typy owocow: \n Zwykle   Rozne   Tylko duze");
    Typy.setPosition({ 150.0f, 220.0f });

    SM.setCharacterSize(32);
    SM.setString("Wybierz predkosc \n Wolny   Sredni   Szybki");
    SM.setPosition({ (width / 2.f) + 150.0f, 220.0f });


    for (int i = 0; i < 3; i++) {
        owoce_opt[i].setRadius(32.0f);
        owoce_opt[i].setOrigin(owoce_opt[i].getGeometricCenter());
        owoce_opt[i].setPosition({ 200.0f + i * 120.0f, 350.0f });
        owoce_opt[i].setFillColor(sf::Color::Red);
    }
    owoce_opt[0].setFillColor(sf::Color::Green);

    borR.setOrigin(borR.getGeometricCenter());
    borR.setPosition({ width / 1.0f, height / 2.0f });
    borR.setFillColor(sf::Color::Blue);

    borL.setOrigin(borL.getGeometricCenter());
    borL.setPosition({ 0.0f, height / 2.0f });
    borL.setFillColor(sf::Color::Blue);

    borU.setOrigin(borU.getGeometricCenter());
    borU.setPosition({ width / 2.0f, 0.0f });
    borU.setFillColor(sf::Color::Blue);

    borD.setOrigin(borD.getGeometricCenter());
    borD.setPosition({ width / 2.0f, height / 1.0f });
    borD.setFillColor(sf::Color::Blue);

    for (int i = 0; i < 4; ++i) {
        dir[i] = sf::IntRect({ {36 * i,0}, {36,36} });
    }
    sprite.setTextureRect(dir[up]);
    sprite.setOrigin({ 36,36 });
    sprite.setPosition({ width / 2.0f,height / 2.0f });


    //PIERWSZA CZESC CIALA!!!



    for (int i = 0; i < 2; ++i) {
        dir_b[i] = sf::IntRect({ {36 * i,0}, {36,36} });
    }
    SnakeBody[0].sprite.setTextureRect(dir_b[up]);
    SnakeBody[0].sprite.setOrigin({ 36,36 });
    SnakeBody[0].sprite.setPosition({ width / 2.0f, (height / 2.0f) + 36.0f });

    //wszystkie owocki:
    int f = 5;
    for (int i = 0; i < f; i++)
        fruits.push_back(new Apple());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Coconut());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Orange());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Carrot());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Dragonfruit());
    for (int i = 0; i < f; i++)
        fruits.push_back(new GoldenApple());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Cacti());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Raspberry());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Blueberry());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Colorberry());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Lemon());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Watermelon());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Wildberry());
    for (int i = 0; i < f; i++)
        fruits.push_back(new Banana_mochi());

    //Napisy koncowe

    END_CR.setCharacterSize(48);

    // kolor i pozycja
    END_CR.setFillColor(sf::Color::White);
    END_CR.setPosition({ width / 3.0f - 50.0f, height / 4.0f });

    SC.setCharacterSize(48);

    // set the color
    SC.setFillColor(sf::Color::White);
    SC.setPosition({ (width / 2.0f) -120.f,  10.f });

    for (int i = 0; i < 3; i++) {
        game_mode[i].setRadius(32.0f);
        game_mode[i].setOrigin(game_mode[i].getGeometricCenter());
        game_mode[i].setPosition({ (width/2.f) + 182.0f + i * 100.0f, 150.0f });
        game_mode[i].setFillColor(sf::Color::Red);
    }
	game_mode[0].setFillColor(sf::Color::Green);
	for (int i = 0; i < 3; i++) {
		speed_mode[i].setRadius(32.0f);
		speed_mode[i].setOrigin(speed_mode[i].getGeometricCenter());
		speed_mode[i].setPosition({ (width / 2.f) + 182.0f + i * 100.0f, 350.0f });
		speed_mode[i].setFillColor(sf::Color::Red);
	}
    speed_mode[1].setFillColor(sf::Color::Green);
    
    for (int i = 0; i < 3; i++) {
		meme_option[i].setRadius(32.0f);
		meme_option[i].setOrigin(meme_option[i].getGeometricCenter());
		meme_option[i].setPosition({ (width / 2.f) + 182.0f + i * 100.0f, 490.0f });
		meme_option[i].setFillColor(sf::Color::Red);
	}
	meme_option[0].setFillColor(sf::Color::Green);
 

}
