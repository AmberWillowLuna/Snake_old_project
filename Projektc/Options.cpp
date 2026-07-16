#include <iostream>
#include "BodyPart.h"
#include "Gameplay.h"
#include "SFML\Audio.hpp"
#include "Fruits.h"
#include "Options.h"

void Options(int& timeout, int& selectX, int& selectY, sf::CircleShape* berry_count, sf::CircleShape* owoce_opt, int& owoce_count, int& owoce_pass, int& owoce_pass_s, sf::RectangleShape& layer, sf::CircleShape* music_opt, sf::Music* music_count, int& hard_mode, int& inverted_steer, int& light_mode, sf::CircleShape* game_mode, sf::CircleShape* speed_mode, sf::CircleShape* meme_option, sf::Text& SM, sf::Text& GM, sf::Text& MM, int& Delay_body_size, int& spedup){
  


            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Down) && selectX < 5 && timeout==0) {
                selectX++;

            }
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Up) && selectX > 0 && timeout == 0) {
                selectX--;

            }
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left) && selectX > 2 && timeout == 0) {
                selectX-=3;

            }
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right) && selectX < 3 && timeout == 0) {
                selectX+=3;

            }
            timeout = 3;
                switch (selectX) {
                case 0:
                    layer.setPosition({ 120.0f , 140.0f });
                    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num1)) {
                        berry_count[0].setFillColor(sf::Color::Green);
                        berry_count[1].setFillColor(sf::Color::Red);
                        berry_count[2].setFillColor(sf::Color::Red);
                        owoce_count = 1;
                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num2)) {
                        berry_count[0].setFillColor(sf::Color::Red);
                        berry_count[1].setFillColor(sf::Color::Green);
                        berry_count[2].setFillColor(sf::Color::Red);
                        owoce_count = 3;
                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num3)) {
                        berry_count[0].setFillColor(sf::Color::Red);
                        berry_count[1].setFillColor(sf::Color::Red);
                        berry_count[2].setFillColor(sf::Color::Green);
                        owoce_count = 5;
                    }
                    break;
                case  1:
                    layer.setPosition({ 120.0f , 340.0f }); 
                    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num1)) {
                        owoce_opt[0].setFillColor(sf::Color::Green);
                        owoce_opt[1].setFillColor(sf::Color::Red);
                        owoce_opt[2].setFillColor(sf::Color::Red);
                        owoce_pass = 5;
                        owoce_pass_s = 0;
                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num2)) {
                        owoce_opt[0].setFillColor(sf::Color::Red);
                        owoce_opt[1].setFillColor(sf::Color::Green);
                        owoce_opt[2].setFillColor(sf::Color::Red);
                        owoce_pass = 100;
                        owoce_pass_s = 0;
                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num3)) {
                        owoce_opt[0].setFillColor(sf::Color::Red);
                        owoce_opt[1].setFillColor(sf::Color::Red);
                        owoce_opt[2].setFillColor(sf::Color::Green);
                        owoce_pass_s = 54;
                        owoce_pass = 1;
                    }
                        break;
                case  2:
                    layer.setPosition({ 120.0f , 490.0f });
                    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num1)) {
                        music_opt[0].setFillColor(sf::Color::Green);
                        music_opt[1].setFillColor(sf::Color::Red);
                        music_opt[2].setFillColor(sf::Color::Red);
                        music_count[0].play();
                        music_count[2].stop();
                        music_count[1].stop();
                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num2)) {
                        music_opt[0].setFillColor(sf::Color::Red);
                        music_opt[1].setFillColor(sf::Color::Green);
                        music_opt[2].setFillColor(sf::Color::Red);
                        music_count[1].play();
                        music_count[0].stop();
                        music_count[2].stop();

                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num3)) {
                        music_opt[0].setFillColor(sf::Color::Red);
                        music_opt[1].setFillColor(sf::Color::Red);
                        music_opt[2].setFillColor(sf::Color::Green);
                        music_count[2].play();
                        music_count[0].stop();
                        music_count[1].stop();
                    }
                    break;
                case  3:
                    layer.setPosition({ 750.f, 140.0f });
                    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num1)) {
                        game_mode[0].setFillColor(sf::Color::Green);
                        game_mode[1].setFillColor(sf::Color::Red);
                        game_mode[2].setFillColor(sf::Color::Red);
                        hard_mode = 0;
                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num2)) {
                        game_mode[0].setFillColor(sf::Color::Red);
                        game_mode[1].setFillColor(sf::Color::Green);
                        game_mode[2].setFillColor(sf::Color::Red);
                        hard_mode = 1;
                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num3)) {
                        game_mode[0].setFillColor(sf::Color::Red);
                        game_mode[1].setFillColor(sf::Color::Red);
                        game_mode[2].setFillColor(sf::Color::Green);
                        hard_mode = 2;
                    }
                break;
                case  4:
                    layer.setPosition({ 750.f , 340.f });
                    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num1)) {
                        speed_mode[0].setFillColor(sf::Color::Green);
                        speed_mode[1].setFillColor(sf::Color::Red);
                        speed_mode[2].setFillColor(sf::Color::Red);
                        light_mode = -1;
                        Delay_body_size = 14;
                        spedup = 2;
                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num2)) {
                        speed_mode[0].setFillColor(sf::Color::Red);
                        speed_mode[1].setFillColor(sf::Color::Green);
                        speed_mode[2].setFillColor(sf::Color::Red);
                        light_mode = 0;
                        Delay_body_size = 10;
                        spedup = 1;
                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num3)) {
                        speed_mode[0].setFillColor(sf::Color::Red);
                        speed_mode[1].setFillColor(sf::Color::Red);
                        speed_mode[2].setFillColor(sf::Color::Green);
                        light_mode = 1;
                        Delay_body_size = 9;
                        spedup = 2;
                    }
                    break;
                case  5:
                    layer.setPosition({ 750.f , 490.0f });
                    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num1)) {
                        meme_option[0].setFillColor(sf::Color::Green);
                        meme_option[1].setFillColor(sf::Color::Red);
                        meme_option[2].setFillColor(sf::Color::Red);
                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num2)) {
                        meme_option[0].setFillColor(sf::Color::Red);
                        meme_option[1].setFillColor(sf::Color::Green);
                        meme_option[2].setFillColor(sf::Color::Red);
                    }
                    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Num3)) {
                        meme_option[0].setFillColor(sf::Color::Red);
                        meme_option[1].setFillColor(sf::Color::Red);
                        meme_option[2].setFillColor(sf::Color::Green);
                    }
                    break;

                 }
                
            }


void TITLE(int& c, sf::Text& PLAY, sf::Text& SETT, int width, int height, sf::Text& LEAD, sf::Text& ACHI, sf::Text& EXIT) {
        PLAY.setString("P L A Y");
        PLAY.setPosition({ (width / 2.f) - 150.f, (height / 2.f) - 150.f });

        SETT.setString("S E T T I N G S");
        SETT.setPosition({ (width / 2.f) - 250.f, (height / 2.f) - 50.f});

        LEAD.setString("L E A D E R B O A R D");
        LEAD.setPosition({ (width / 2.f) - 350.f, (height / 2.f) + 50.f });

        ACHI.setString("A C H I E V E M E N T S");
        ACHI.setPosition({ (width / 2.f) - 400.f, (height / 2.f) + 150.f });

        EXIT.setString("Q U I T");
        EXIT.setPosition({ (width / 2.f) - 150.f, (height / 2.f) + 250.f });


    switch (c) {
    case 0:
        PLAY.setString("[ P L A Y ]");
        PLAY.setPosition({ (width / 2.f) - 200.f, (height / 2.f) - 150.f });
        break;
    case 1:
        SETT.setString("[ S E T T I N G S ]");
        SETT.setPosition({ (width / 2.f) - 300.f, (height / 2.f) - 50.f });
        break;
    case 2:
        LEAD.setString("[ L E A D E R B O A R D ]");
        LEAD.setPosition({ (width / 2.f) - 400.f, (height / 2.f) + 50.f });
        break;
    case 3:
        ACHI.setString("[ A C H I E V E M E N T S ]");
        ACHI.setPosition({ (width / 2.f) - 450.f, (height / 2.f) + 150.f });
        break;
    case 4:
        EXIT.setString("[ Q U I T ]");
        EXIT.setPosition({ (width / 2.f) - 200.f, (height / 2.f) + 250.f });
        break;
    }
}



