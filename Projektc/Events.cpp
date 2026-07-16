#include"Events.h"
#include <iostream>
#include "SFML\Graphics.hpp"
#include "SFML\Window.hpp"
#include "BodyPart.h"
#include "Gameplay.h"
#include "SFML\Audio.hpp"
#include "Fruits.h"
#include "Options.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <string>
#include "FileFunctions.h"

void PollEvents(sf::RenderWindow& window, int& game, int& c, sf::Text& PLAY, sf::Text& SETT, int width, int height, sf::Text& LEAD, sf::Text& ACHI, sf::Text& EXIT, int& timeout, char& direc, bool& L, int& selectX, int& selectY, sf::CircleShape* berry_count, sf::CircleShape* owoce_opt, int& owoce_count, int& owoce_pass, int& owoce_pass_s, sf::RectangleShape& layer, sf::CircleShape* music_opt, sf::Music* music_count, int& hard_mode, int& inverted_steer, int& light_mode, sf::CircleShape* game_mode, sf::CircleShape* speed_mode, sf::CircleShape* meme_option, sf::Text& SM, sf::Text& GM, sf::Text& MM, int& Delay_body_size, int& spedup, sf::Text& INFO, sf::Text& Typy, sf::Text& Muzyka, sf::Text& BC, sf::Text& Leader, sf::Text& nickname, sf::Text& newnickname, std::string& nick, int& leading, int Scores[3][10], sf::Text& obsl, sf::Text& NAME, int& first_lead)
{
    if (timeout > 0)
        timeout--;

    while (const std::optional event = window.pollEvent())
    {
        if (event->is<sf::Event::Closed>()) {
            window.close();
        }
        else if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>()) {
            switch (game) {
            case 0:
                if (keyPressed->scancode == (sf::Keyboard::Scancode::Down) && c < 4 && timeout == 0) {
                    c++;
                    TITLE(c, PLAY, SETT, width, height, LEAD, ACHI, EXIT);
                    timeout = 3;
                }
                if (keyPressed->scancode == (sf::Keyboard::Scancode::Up) && c > 0 && timeout == 0) {
                    c--;
                    TITLE(c, PLAY, SETT, width, height, LEAD, ACHI, EXIT);
                    timeout = 3;
                }

                if (keyPressed->scancode == (sf::Keyboard::Scancode::Space)) {
                    game = c + 1;
                    if (game == 3) {
                        Leader.setString(Lead(Scores, nick, hard_mode));
                    }
                    if (game == 5) {
                        window.close();
                    }
                }
                window.clear();
                window.draw(NAME);
                window.draw(obsl);
                window.draw(PLAY);
                window.draw(SETT);
                window.draw(LEAD);
                window.draw(ACHI);
                window.draw(EXIT);
                window.display();
                if (keyPressed->scancode == (sf::Keyboard::Scancode::Escape)) { window.close(); }
                break;
            case 1:
                direc = direction(direc, L);
                if (keyPressed->scancode == (sf::Keyboard::Scancode::Escape)) { game = 0; timeout = 3; }
                break;
            case 2:
                //Options
                if (keyPressed->scancode == (sf::Keyboard::Scancode::Escape)) { game = 0; timeout = 3; }

                Options(timeout, selectX, selectY, berry_count, owoce_opt, owoce_count, owoce_pass, owoce_pass_s, layer, music_opt, music_count, hard_mode, inverted_steer, light_mode, game_mode, speed_mode, meme_option, SM, GM, MM, Delay_body_size, spedup);
                window.clear();
                window.draw(BC);
                window.draw(Typy);
                window.draw(INFO);
                window.draw(Muzyka);
                window.draw(SM);
                window.draw(GM);
                window.draw(MM);
                window.draw(layer);
                for (int i = 0; i < 3; i++) {
                    window.draw(berry_count[i]);
                    window.draw(owoce_opt[i]);
                    window.draw(music_opt[i]);
                    window.draw(game_mode[i]);
                    window.draw(speed_mode[i]);
                    window.draw(meme_option[i]);
                }
                if (keyPressed->scancode == (sf::Keyboard::Scancode::Escape)) { game = 0; timeout = 0; }
                window.display();
                break;
            case 3:
                //Leaderboard
                if (keyPressed->scancode == (sf::Keyboard::Scancode::RShift) && timeout == 0) {
                    int char_counter = 0;
                    nick = "000";
                    do {

                        window.clear();
                        window.draw(nickname);
                        if (timeout > 0) { timeout--; }
                        char znak = read_Keyboard();
                        if (znak != '0' && timeout == 0) {
                            nick[char_counter] = znak;
                            nickname.setString(nick);
                            char_counter++;
                            timeout = 10;
                        }
                        if (keyPressed->scancode == (sf::Keyboard::Scancode::Backspace) && char_counter > 0 && timeout == 0) {
                            char_counter--;
                            nick[char_counter] = ' ';
                            nickname.setString(nick);
                        }
                        window.draw(newnickname);
                        window.display();
                    } while (char_counter != 3);

                    save_new_nick(nick);
                    first_lead = 0;
                }
                if (leading == 0) {
                    Leader.setString(Lead(Scores, nick, hard_mode));
                    leading++;
                }
                if (keyPressed->scancode == (sf::Keyboard::Scancode::Escape) && timeout == 0) { game = 0; timeout = 0; }
                Leader.setString(Lead(Scores, nick, hard_mode));
                nickname.setString("000");
                window.clear();
                window.draw(Leader);
                window.draw(nickname);
                window.draw(newnickname);
                window.display();
                break;
            case 4:
                //Achievements
                if (keyPressed->scancode == (sf::Keyboard::Scancode::Escape)) { game = 0; }
                //tylko tyle bo achievementy s¹ read only
                break;
            }
        }
    }
}