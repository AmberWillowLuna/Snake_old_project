#pragma once
#include <iostream>
#include "SFML\Graphics.hpp"
#include "SFML\Window.hpp"
#include "SFML\Audio.hpp"
#include <iostream>
#include <cstdlib>


void PollEvents(sf::RenderWindow& window, int& game, int& c, sf::Text& PLAY, sf::Text& SETT, int width, int height, sf::Text& LEAD, sf::Text& ACHI, sf::Text& EXIT, int& timeout, char& direc, bool& L, int& selectX, int& selectY, sf::CircleShape* berry_count, sf::CircleShape* owoce_opt, int& owoce_count, int& owoce_pass, int& owoce_pass_s, sf::RectangleShape& layer, sf::CircleShape* music_opt, sf::Music* music_count, int& hard_mode, int& inverted_steer, int& light_mode, sf::CircleShape* game_mode, sf::CircleShape* speed_mode, sf::CircleShape* meme_option, sf::Text& SM, sf::Text& GM, sf::Text& MM, int& Delay_body_size, int& spedup, sf::Text& INFO, sf::Text& Typy, sf::Text& Muzyka, sf::Text& BC, sf::Text& Leader, sf::Text& nickname, sf::Text& newnickname, std::string& nick, int& leading, int Scores[3][10], sf::Text& obsl, sf::Text& NAME, int& first_lead);
/**
 * @brief PollEvents obs³uguje wydarzenia -> przekierowuje dane do ka¿dej funkcji, która NIE MUSI wykonywaæ siê co klatkê
 *
 * @param window okno sfml gry
 * @param game -> status gry 0 -> menu 1->gra, ustawienia->2, wyniki -> 3, osiagniecia -> 4, wyjœcie -> 5
 * @param c -> parametr do zmiany zmiennej game
 * @param PLAY tekst PLAY
 * @param SETT tekst SETTINGS
 * @param width -> szerokoœæ okna
 * @param height -> wysokoœæ okna
 * @param LEAD tekst leaderboard
 * @param ACHI tekst achievement
 * @param EXIT tekst quit
 * @param timeout -> wymuszony odstêp miêdzy klikniêciami w przypadku ustawieñ i menu
 * @param direc -> symbol opisuj¹cy kierunek ruchu wê¿a
 * @param L -> bool gdy true to gra trwa
 * @param selectX -> liczenie wybieranej opcji 
 * @param selectY -> liczenie wybieranej opcji w drugiej osi
 * @param berry_count -> kó³ka do zaznacznia wyboru iloœci owocków
 * @param owoce_opt -> kó³ka do zaznaczenia wyboru ró¿norodnoœci owocków 
 * @param owoce_count -> liczba owocków naraz na planszy
 * @param owoce_pass -> wyznacznik ró¿norodnoœci owoców do funkcji losuj¹cej
 * @param owoce_pass_s -> wyznacznik pocz¹tkowy ró¿norodnoœci owoców do funkcji losuj¹cej
 * @param layer -> wskaŸnik obecnie wybieranej opcji
 * @param music_opt ->  kó³ka do zaznaczenia wyboru muzyki
 * @param music_count -> wczytane pliki muzyczne do gry
 * @param hard_mode -> 0 ³atwy 1 œredni 2 trudny -> poziom trudnoœci planszy
 * @param inverted_steer -> zmienna okreœlaj¹ca czy sterowanie ma byæ odwrócone (opcja nieu¿yta w koñcowym projekcie)
 * @param light_mode -> wspó³czynnik prêdkoœci
 * @param game_mode -> kó³ka do wyboru poziomu trudnoœci planszy
 * @param speed_mode -> kó³ka do wyboru prêdkoœci wê¿a
 * @param meme_option -> kó³ka do wyboru opcji niezaimplementowanej (nic nie robi)
 * @param SM -> tekst informacyjny ustawieñ
 * @param GM -> tekst informacyjny ustawieñ
 * @param MM -> tekst informacyjny ustawieñ
 * @param Delay_body_size -> parametr do synchronizacji cia³a wê¿a z prêdkoœci¹
 * @param spedup -> parametr do synchronizacji cia³a wê¿a z prêdkoœci¹
 * @param INFO -> informacja w ustawieniach gry o wyborze
 * @param Typy -> informacja w ustawieniach gry o wyborze ró¿norodnoœci owoców
 * @param BC -> informacja w ustawieniach gry o wyborze iloœci owoców
 * @param Leader -> tabela wyników z nickami
 * @param nickname -> obecny nick w formie tekstu
 * @param newnickname -> tymczasowy tekst do wyboru nowego nicku
 * @param nick -> zmienna z nickiem
 * @param leading -> pomocnicza do wyznaczania obecnej pozycji w tabeli
 * @param Scores -> przechowywanie wyników obecnych w tabeli wyników
 * @param NAME -> tytu³owe napisy
 */
