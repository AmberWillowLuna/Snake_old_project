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
#include "Events.h"
#include <fstream>

//Trzeba dodać opcje wszystkie!!!




int main()
{

    srand(time(NULL));
    bool L = false;
    unsigned int width = 1308;
    unsigned int height = 736;

    std::vector<int> Achieve;
    Status(Achieve);

    sf::RenderWindow* window = new sf::RenderWindow(sf::VideoMode({ width, height }), "Snake_game", sf::Style::Default, sf::State::Fullscreen);
    sf::View view;
    view.setSize({ 1308.f, 736.f });
    view.move({ 154.f, -132.f });
    window->setFramerateLimit(30);
    window->setView(view);



    sf::Font font;

    try
    {
        font.openFromFile("Fonts/SuperPixel.ttf");
    }
    catch (const sf::Exception& e)
    {
        std::cerr << e.what();
    }
    //START
    sf::Text NAME(font);
    NAME.setString("S N A K E");
    NAME.setPosition({ (width / 2.f) - 240.f, (height / 2.f) - 350.f });
    NAME.setCharacterSize(72);

    sf::Text obsl(font);
    obsl.setString("wybierz za wykorzystaniem strzalek \n              zaakceptuj [ spacja ]");
    obsl.setPosition({ (width / 2.f) - 300.f, (height / 2.f) -260.f });
    obsl.setCharacterSize(20);

    //PLAY
    sf::Text PLAY(font);
    PLAY.setString("P L A Y");
    PLAY.setPosition({ (width / 2.f) - 150.f, (height / 2.f) - 150.f });
    PLAY.setCharacterSize(50);

    sf::Text SETT(font);
    SETT.setString("S E T T I N G S");
    SETT.setPosition({ (width / 2.f) - 250.f, (height / 2.f) - 50.f});
    SETT.setCharacterSize(50);

    sf::Text LEAD(font);
    LEAD.setString("L E A D E R B O A R D");
    LEAD.setPosition({ (width / 2.f) - 350.f, (height / 2.f) + 50.f });
    LEAD.setCharacterSize(50);

    sf::Text ACHI(font);
    ACHI.setString("A C H I E V E M E N T S");
    ACHI.setPosition({ (width / 2.f) - 400.f, (height / 2.f) + 150.f });
    ACHI.setCharacterSize(50);

    sf::Text EXIT(font);
    EXIT.setString("Q U I T");
    EXIT.setPosition({ (width / 2.f) - 150.f, (height / 2.f) + 250.f });
    EXIT.setCharacterSize(50);

    sf::Text contr(font);
    contr.setString("Press one of W A S D (or up right down left) to start!");
    contr.setPosition({ (width / 2.f) - 600.f, (height / 2.f) - 200.f });
    contr.setCharacterSize(30);

    //ściany
    sf::RectangleShape borR({ 8.0f,800.0f });
    sf::RectangleShape borL({ 8.0f,800.0f });
    sf::RectangleShape borU({ 1400.0f,8.0f });
    sf::RectangleShape borD({ 1400,8.0f });

    //adv mode!
    sf::RectangleShape advR({ 4.0f, 600 });
    sf::RectangleShape advL({ 4.0f, 600 });

    //hard mode
    sf::RectangleShape harU({ 4.0f, 150 });
    sf::RectangleShape harD({ 4.0f, 150 });
    sf::RectangleShape harR({ 350, 4.f });
    sf::RectangleShape harL({ 350, 4.f });

    //Łeb węża
    sf::Texture texture;
        try
        {
            texture.loadFromFile("Sprites/snake_b.png");
        }
        catch (const sf::Exception& e)
        {
            std::cerr << e.what();
        }
    sf::Sprite sprite(texture);
    sf::IntRect dir[4]; //kierunki obrotu
    float mov[2] = { width / 2.0f, height / 2.0f }; //miejsce łba

    //ciało węża
    sf::Texture texture_b;
    try
    {
        texture_b.loadFromFile("Sprites/snake_body_b.png");
    }
    catch (const sf::Exception& e)
    {
        std::cerr << e.what();
    }

    //REGAL - kontenry stl i algorytmy 
    std::vector<BodyPart> SnakeBody;
    BodyPart First(texture_b);
    SnakeBody.push_back(First);
    sf::IntRect dir_b[2]; //kierunki

    //Napisy końcowe
    sf::Text END_CR(font);

    //Wynik
    sf::Font Times_new_roman("Fonts/Times.ttf");
    sf::Text SC(Times_new_roman);

    sf::Text Unlocker(font);
    Unlocker.setPosition({ (width)-600.f, (height / 2.f) + 310.f });
    Unlocker.setCharacterSize(24);
    Unlocker.setString("[ New achievement unlocked ]");

    //owocki - narazie to

    std::vector<Fruits*> fruits;
    int foods[5] = { 0,0,0,0,0 };

    int score = 0;
    char direc = 'R';
    int delay = 0;

    sf::RectangleShape layer;
   

    sf::CircleShape berry_count[3];
    sf::CircleShape music_opt[3];
    sf::Music music_count[3];
    sf::Text INFO(Times_new_roman);
    sf::Text BC(Times_new_roman);
    sf::Text Muzyka(Times_new_roman);
    sf::Text Typy(Times_new_roman);
    sf::CircleShape owoce_opt[3];

    //prawa strona opcji!
    sf::CircleShape game_mode[3];
    sf::CircleShape speed_mode[3];
    sf::CircleShape meme_option[3]; 
    sf::Text SM(Times_new_roman);
    sf::Text GM(Times_new_roman);
    sf::Text MM(Times_new_roman);

    int game = 0;
    int selectX = 0;
    int selectY = 0;
    int timeout = 0;
    int owoce_pass = 1;
    int owoce_pass_s = 0;
    int owoce_count = 1;
    int first_draw = 0;
    int fruits_eaten = 0;

    //opcje
    int hard_mode = 0;
    int inverted_steer = 0;
    int light_mode = 0;
    int Delay_body_size = 10;
    int spedup = 1;
    int monit_timeout = 0;
    int Scores[3][10] = { {0,0,0,0,0,0,0,0,0,0}, {0,0,0,0,0,0,0,0,0,0}, {0,0,0,0,0,0,0,0,0,0}};

    std::string nick;

   

    Przygotowanie(borR, borL, borU, borD, sprite, dir, SnakeBody, dir_b, END_CR, SC, width, height, fruits, foods, berry_count, music_opt, music_count, INFO, BC, Muzyka, Typy, owoce_opt, layer, game_mode, speed_mode, meme_option, SM, GM, MM);

        advR.setOrigin(advR.getGeometricCenter());
        advR.setPosition({ width - 300.f, height / 2.0f });
        advR.setFillColor(sf::Color::Blue);

        advL.setOrigin(advL.getGeometricCenter());
        advL.setPosition({ 300.f, height / 2.0f });
        advL.setFillColor(sf::Color::Blue);

        harD.setOrigin(harD.getGeometricCenter());
        harD.setPosition({ width/2.f, height -200.f });
        harD.setFillColor(sf::Color::Blue);

        harU.setOrigin(harU.getGeometricCenter());
        harU.setPosition({ width / 2.f, 200.f });
        harU.setFillColor(sf::Color::Blue);

        harL.setOrigin(harL.getGeometricCenter());
        harL.setPosition({ 300.f, height / 2.0f });
        harL.setFillColor(sf::Color::Blue);

        harR.setOrigin(harR.getGeometricCenter());
        harR.setPosition({ width - 300.f, height / 2.0f });
        harR.setFillColor(sf::Color::Blue);
   
		int fruit_achi_counts[4] = { 0,0,0,0 };
        int res_meter = 0;
        int death = 0;
        Lead(Scores, nick, hard_mode);
        hard_mode++;
        Lead(Scores, nick, hard_mode);
        hard_mode++;
        Lead(Scores, nick, hard_mode);
        hard_mode = 0;

    while (window->isOpen())
    {

        //PRZYGOTOWANIE DO TABLICY WYNIKÓW
        sf::Text Leader(Times_new_roman);
        Leader.setCharacterSize(36);
        Leader.setPosition({ (width / 2.f), (height / 2.f) - 350.f });
        sf::Text nickname(Times_new_roman);
        nickname.setCharacterSize(36);
        nickname.setPosition({ (width / 2.f), height - 50.f });
        nickname.setString("000");
        sf::Text newnickname(Times_new_roman);
        newnickname.setCharacterSize(36);
        newnickname.setPosition({ (width / 2.f) - 500.f, height - 100.f });
        newnickname.setString("Aby wybrac nowy nick, nacisnij prawy shift i podaj 3 literki!");
        int leading = 0;




        int c = 0;//chosen option
        int first = 0;
        while (game == 0 && window->isOpen()) {
            if (first == 0) {
                TITLE(c, PLAY, SETT, width, height, LEAD, ACHI, EXIT);
                window->clear();
                first++;
                window->draw(NAME);
                window->draw(obsl);
                window->draw(PLAY);
                window->draw(SETT);
                window->draw(LEAD);
                window->draw(ACHI);
                window->draw(EXIT);
                //tu mamy [play] 
                // settings
                // leaderboard
                // achievements!!!
                // exit
                window->display();
            }
            PollEvents(*window, game, c, PLAY, SETT, width, height, LEAD, ACHI, EXIT, timeout, direc, L, selectX, selectY, berry_count, owoce_opt, owoce_count, owoce_pass, owoce_pass_s, layer, music_opt, music_count, hard_mode, inverted_steer, light_mode, game_mode, speed_mode, meme_option, SM, GM, MM, Delay_body_size, spedup, INFO, Typy, Muzyka, BC, Leader, nickname, newnickname, nick, leading, Scores, obsl, NAME, first);



        }
        while (game == 1 && window->isOpen()) {

            window->clear();
            PollEvents(*window, game, c, PLAY, SETT, width, height, LEAD, ACHI, EXIT, timeout, direc, L, selectX, selectY, berry_count, owoce_opt, owoce_count, owoce_pass, owoce_pass_s, layer, music_opt, music_count, hard_mode, inverted_steer, light_mode, game_mode, speed_mode, meme_option, SM, GM, MM, Delay_body_size, spedup, INFO, Typy, Muzyka, BC, Leader, nickname, newnickname, nick, leading, Scores, obsl, NAME, first);

            window->draw(sprite);

            if (direc == 'R') {
                window->draw(contr);
                first_draw = 0;
                if (res_meter == 0) {
                    for (int i = 0; i < 4; i++) {
						fruit_achi_counts[i] = 0;
                    }
                    death = 0;
                    Reset(SnakeBody, L, mov, dir, score, width, height, sprite, SC);
                    res_meter++;
                Borders(borR, borL, borU, borD);      
                }
            }
            else if (L == true) {
                res_meter =0;
                if (first_draw == 0) {
                    fruits_eaten = 0;
                    FirstDraw(foods, owoce_pass_s, owoce_pass, owoce_count);
                    for (int i = 0; i < owoce_count; i++) {
                        fruits[foods[i] * 5 + i]->SetRandomPosition(width, height);
                    }
                    first_draw++;
                }
                // gameplay
                L = Lose(sprite, SnakeBody, borR, borL, borU, borD, advR, advL, hard_mode, harD, harU, harL, harR);
                if (L == false && fruit_achi_counts[2] == 1) {
                    int death_by_lemon = 25;
                    NewAchi(Achieve, death_by_lemon, monit_timeout);
                }
                delay++;
                MoveSnake(direc, mov, sprite, dir, light_mode);
                Eating(sprite, dir, SnakeBody, First, dir_b, score, width, height, SC, direc, foods, fruits, owoce_pass_s, owoce_pass, Achieve, monit_timeout, fruits_eaten, hard_mode, light_mode, fruit_achi_counts, owoce_count);
                for (int i = 0; i < owoce_count; i++) {
                    window->draw(fruits[foods[i] * 5 + i]->get_());
                }
                Body_Follow(SnakeBody, delay, mov, dir, Delay_body_size, spedup);

                for (int j = 0; j < SnakeBody.size()-1; j++) {
                    window->draw(SnakeBody[j].sprite);
                }
                window->draw(SC);
            }
           
            //draw

            if (L == false) {
                if (death == 0) {
                    death++;
                    NewLead(Scores, score, nick, hard_mode);
                }
                window->draw(END_CR);
                borR.setFillColor(sf::Color::Red);
                borL.setFillColor(sf::Color::Red);
                borU.setFillColor(sf::Color::Red);
                borD.setFillColor(sf::Color::Red);
                delay = 0;
                for (int j = 0; j < SnakeBody.size() - 1; j++) {
                    window->draw(SnakeBody[j].sprite);
                }
                window->draw(SC);
            }
            
            window->draw(borR);
            window->draw(borL);
            window->draw(borU);
            window->draw(borD);
            if (hard_mode > 0) {
                window->draw(advR);
                window->draw(advL);
                if (hard_mode > 1) {

                    window->draw(harD);
                    window->draw(harU);
                    window->draw(harR);
                    window->draw(harL);

                }
            }
            if (monit_timeout > 0) {
                monit_timeout--;
                window->draw(Unlocker);
            } if (monit_timeout == 1) {
                std::string s= Unlocker.getString();
              
            }
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Escape) && timeout == 0) {
                if (L == false) {
                    game = 0; timeout = 10;
                }
                else {
                L = false;
                }
                 }
        window->display();
        }
        first = 0;
        while(game==2 && window->isOpen()){
            if (first == 0) {
                timeout = 0;
                window->clear();
                window->draw(INFO);
                window->draw(BC);
                window->draw(Typy);
                window->draw(INFO);
                window->draw(Muzyka);
                window->draw(SM);
                window->draw(GM);
                window->draw(MM);
                window->draw(layer);
                for (int i = 0; i < 3; i++) {
                    window->draw(berry_count[i]);
                    window->draw(owoce_opt[i]);
                    window->draw(music_opt[i]);
                    window->draw(game_mode[i]);
                    window->draw(speed_mode[i]);
                    window->draw(meme_option[i]);
                }
               
                window->display();
            }
            PollEvents(*window, game, c, PLAY, SETT, width, height, LEAD, ACHI, EXIT, timeout, direc, L, selectX, selectY, berry_count, owoce_opt, owoce_count, owoce_pass, owoce_pass_s, layer, music_opt, music_count, hard_mode, inverted_steer, light_mode, game_mode, speed_mode, meme_option, SM, GM, MM, Delay_body_size, spedup, INFO, Typy, Muzyka, BC, Leader, nickname, newnickname, nick, leading, Scores, obsl, NAME, first);
			
        }


        first = 0;


        sf::Text LeaderEasy(Times_new_roman);
        LeaderEasy.setCharacterSize(36);
        LeaderEasy.setPosition({ 100.f, (height / 2.f) - 350.f });
        int templear = 0;
		LeaderEasy.setString("E A S Y \n "+Lead(Scores, nick, templear));
        sf::Text LeaderNormal(Times_new_roman);
        LeaderNormal.setCharacterSize(36);
        LeaderNormal.setPosition({100.f +  width/3.f, (height / 2.f) - 350.f });
        templear++;
        LeaderNormal.setString("N O R M A L \n " + Lead(Scores, nick, templear));
        sf::Text LeaderHard(Times_new_roman);
        LeaderHard.setCharacterSize(36);
        LeaderHard.setPosition({ 100.f + 2*width / 3.f, (height / 2.f) - 350.f });
        templear++;
        LeaderHard.setString("H A R D \n " + Lead(Scores, nick, templear));

        while(game == 3 && window->isOpen()){
            if (timeout > 0) { timeout--; }
			if (first == 0) {
                window->clear();
                window->draw(LeaderEasy);
                window->draw(LeaderNormal);
                window->draw(LeaderHard);
                window->draw(newnickname);
                window->draw(nickname);
                window->display();
				first++;
			}
            PollEvents(*window, game, c, PLAY, SETT, width, height, LEAD, ACHI, EXIT, timeout, direc, L, selectX, selectY, berry_count, owoce_opt, owoce_count, owoce_pass, owoce_pass_s, layer, music_opt, music_count, hard_mode, inverted_steer, light_mode, game_mode, speed_mode, meme_option, SM, GM, MM, Delay_body_size, spedup, INFO, Typy, Muzyka, BC, Leader, nickname, newnickname, nick, leading, Scores, obsl, NAME, first);

        }

        sf::Text Achievements(Times_new_roman);
        Achievements.setCharacterSize(20);
        Achievements.setPosition({ (width / 2.f) - 600.f, (height / 2.f) - 350.f });
        int loading = 0;
        first = 0;
        while (game == 4 && window->isOpen()) {
            if (first == 0) {
                if (loading == 0) {
                    Achievements.setString(Achi());
                    loading++;
                }
                window->clear();
                window->draw(Achievements);
                window->display();
                first++;
            }
            PollEvents(*window, game, c, PLAY, SETT, width, height, LEAD, ACHI, EXIT, timeout, direc, L, selectX, selectY, berry_count, owoce_opt, owoce_count, owoce_pass, owoce_pass_s, layer, music_opt, music_count, hard_mode, inverted_steer, light_mode, game_mode, speed_mode, meme_option, SM, GM, MM, Delay_body_size, spedup, INFO, Typy, Muzyka, BC, Leader, nickname, newnickname, nick, leading, Scores, obsl, NAME, first);
           
        }

    }
    delete window;

    return 0;
}