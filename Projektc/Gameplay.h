#pragma once
#include "Fruits.h"
#include "SFML\Audio.hpp"
#include <ctime>

char direction(char direc, bool L);
/**
 * @brief direction wybór kierunku drogi wê¿a i mo¿liwoœæ restartu gry
 *
 * @param direc -> kierunek wê¿a / 'r' od restartu
 * @param L -> bool gdy true to gra trwa
 */

bool Lose(sf::Sprite& sprite, std::vector<BodyPart>& SnakeBody, sf::RectangleShape& borR, sf::RectangleShape& borL, sf::RectangleShape& borU, sf::RectangleShape& borD, sf::RectangleShape& advR, sf::RectangleShape& advL, int& hard_mode, sf::RectangleShape& harD, sf::RectangleShape& harU, sf::RectangleShape& harL, sf::RectangleShape& harR);
/**
 * @brief Lose -> sprawdzenie czy w¹¿ wszed³ w œcianê / w siebie
 *
 * @param sprite -> sprite paszczy wê¿a
 * @param SnakeBody -> wektor z³o¿ony z czêœci cia³a wê¿a
 * @param borR -> œciana po prawej stronie planszy
 * @param borL -> œciana po lewej stronie planszy
 * @param borU -> œciana na górze planszy
 * @param borD -> œciana na dole planszy
 * @param advL -> œciana lekko po lewej
 * @param advR -> œciana lekko po prawej
 * @param hard_mode -> wybór poziomu trudnoœci
 * @param hardD -> œciana poziomu trudnego
 * @param hardU -> œciana poziomu trudnego
 * @param hardL -> œciana poziomu trudnego
 * @param hardR -> œciana poziomu trudnego
 */

void Borders(sf::RectangleShape& borR, sf::RectangleShape& borL, sf::RectangleShape& borU, sf::RectangleShape& borD);
/**
 * @brief Borders -> kolorowanie œcian poziomu podstawowego
 *
 * @param borR -> œciana po prawej stronie planszy
 * @param borL -> œciana po lewej stronie planszy
 * @param borU -> œciana na górze planszy
 * @param borD -> œciana na dole planszy
 */

void MoveSnake(char direc, float* mov, sf::Sprite& sprite, sf::IntRect* dir, int& light_mode);
/**
 * @brief MoveSnake przesuwanie paszczy wê¿a po planszy
 *
 * @param direc -> kierunek wê¿a / 'r' od restartu
 * @param mov -> obecna pozycja paszczy
 * @param sprite -> sprite paszczy wê¿a
 * @param dir -> kierunek obrotowy sprite'a wê¿a
 * @param light_mode -> prêdkoœæ wê¿a
 */

void Eating(sf::Sprite& sprite, sf::IntRect* dir, std::vector<BodyPart>& SnakeBody, BodyPart First, sf::IntRect* dir_b, int& score, int width, int height, sf::Text& SC, char& direc, int* foods, std::vector<Fruits*>& fruits, int s, int p, std::vector<int>& Achieve, int& monit_timeout, int& fruits_eaten, int& hard_mode, int& light_mode, int* achi_count, int& owoce_count);
/**
 * @brief Eating jedzenie owocki i nowe
 *
 * @param sprite -> sprite paszczy wê¿a
 * @param dir -> kierunek obrotowy sprite'a wê¿a
 * @param SnakeBody -> wektor z³o¿ony z czêœci cia³a wê¿a
 * @param First -> kopia pierwszego segmentu
 * @param dir_b -> kierunki obrotowe cia³a wê¿a
 * @param score -> obecny wynik
 * @param width -> szerokoœæ okna
 * @param height -> wysokoœæ okna
 * @param SC -> tekst z wynikiem obecnym
 * @param direc -> kierunek wê¿a / 'r' rest
 * @param foods rodzaj owocków
 * @param fruits -> wektor wszystkich owoców po 5, z którego wydobywamy owocki za pomoc¹ foods
 * @param s -> start wartoœci losuj¹cej typ owocków
 * @param p -> koniec wartoœci losuj¹cej typ owocków
 * @param Achieve -> status zdobywanych osi¹gniêæ
 * @param monit_timeout -> czas trawnia wyœwietlania informacji o zdobywanym osi¹gniêciu
 * @param fruits_eaten -> zmienna do osi¹gniêcia
 * @param hard_mode -> poziom trudnoœci
 * @param light_mode -> poziom prêdkoœci
 * @param achi_count -> zmienna do przechowywania informacji o osi¹gniêæ
 * @param owoce_count -> iloœæ owoców naraz na planszy
 */

void Body_Follow(std::vector<BodyPart>& SnakeBody, int& delay, float* mov, sf::IntRect* dir, int& Delay_body_size, int& spedup);
/**
 * @brief Body_Follow Przesuwania cia³a wê¿a za paszcz¹
 *
 * @param SnakeBody -> wektor z³o¿ony z czêœci cia³a wê¿a
 * @param delay -> zmienna wyznaczaj¹ca indeksy opóŸnienia czasu przy wyœwietlaniu wê¿a
 * @param mov -> obecna pozycja paszczy
 * @param dir -> obecne obrócenie cia³a wê¿a
 * @param Delay_body_size -> parametr do synchronizacji cia³a wê¿a z prêdkoœci¹
 * @param spedup -> parametr do synchronizacji cia³a wê¿a z prêdkoœci¹
 */

void Reset(std::vector<BodyPart>& SnakeBody, bool& L, float* mov, sf::IntRect* dir, int& score, int width, int height, sf::Sprite& sprite, sf::Text& SC);
/**
 * @brief Reset -> restart gry (wylosowanie nowych owocków i ustawienie na œrodku paszczy d³ugoœci na 0)
 *
 * @param SnakeBody -> wektor z³o¿ony z czêœci cia³a wê¿a
 * @param L -> bool gdy true to gra trwa
 * @param mov -> obecna pozycja paszczy
 * @param dir -> obecne obrócenie cia³a wê¿a
 * @param score -> obecny wynik
 * @param width -> szerokoœæ okna
 * @param height -> wysokoœæ okna
 * @param sprite -> sprite paszczy wê¿a
 * @param SC -> tekst z obecnym wynikiem
 */


void Przygotowanie(sf::RectangleShape& borR, sf::RectangleShape& borL, sf::RectangleShape& borU, sf::RectangleShape& borD, sf::Sprite& sprite, sf::IntRect* dir, std::vector<BodyPart>& SnakeBody, sf::IntRect* dir_b, sf::Text& END_CR, sf::Text& SC, int width, int height, std::vector<Fruits*>& fruits, int* foods, sf::CircleShape* berry_count, sf::CircleShape* music_opt, sf::Music* music_count, sf::Text& INFO, sf::Text& BC, sf::Text& Muzyka, sf::Text& Typy, sf::CircleShape* owoce_opt, sf::RectangleShape& layer, sf::CircleShape* game_mode, sf::CircleShape* speed_mode, sf::CircleShape* meme_option, sf::Text& SM, sf::Text& GM, sf::Text& MM);
//Id¹c œladem wieszcza polskiego Juliusza S³owackiego, twórcy Kordiana,  nazywam te funkcjê przygotowaniem, w tej funkcji wiedŸmy tworz¹ powtañców, czy jakoœ tak, pozdrawiam
/**
 * @brief Przygotowanie -> ustawienie wielu wartoœci domyœlnych by mniej by³o w main()
 *
 * @param borR -> œciana po prawej stronie planszy
 * @param borL -> œciana po lewej stronie planszy
 * @param borU -> œciana na górze planszy
 * @param borD -> œciana na dole planszy
 * @param sprite -> sprite paszczy wê¿a
 * @param dir -> kierunek obrotowy sprite'a wê¿a
 * @param SnakeBody -> wektor z³o¿ony z czêœci cia³a wê¿a
 * @param dir_b -> obecne obrócenie cia³a wê¿a
 * @param END_CR -> tekst napisów po przegranej
 * @param SC -> obecny wynik w formie tekstu
 * @param width -> szerokoœæ okna
 * @param height -> wysokoœæ okna
 * @param fruits -> wektor wszystkich owoców po 5, z którego wydobywamy owocki za pomoc¹ foods
 * @param foods rodzaj owocków
 * @param berry_count -> kó³ka do zaznacznia wyboru iloœci owocków
 * @param music_opt ->  kó³ka do zaznaczenia wyboru muzyki
 * @param music_count -> wczytane pliki muzyczne do gry
 * @param INFO -> informacja w ustawieniach gry o wyborze
 * @param BC -> informacja w ustawieniach gry o wyborze iloœci owoców
 * @param Muzyka -> informacja w ustawieniach o muzyce
 * @param Typy -> informacja o typach owocków
 * @param owoce_opt -> kó³ka do zaznaczenia wyboru ró¿norodnoœci owocków
 * @param layer -> wskaŸnik obecnie wybieranej opcji
 * @param game_mode -> kó³ka do wyboru poziomu trudnoœci planszy
 * @param speed_mode -> kó³ka do wyboru prêdkoœci wê¿a
 * @param meme_option -> kó³ka do wyboru opcji niezaimplementowanej (nic nie robi)
 * @param SM -> tekst informacyjny ustawieñ
 * @param GM -> tekst informacyjny ustawieñ
 * @param MM -> tekst informacyjny ustawieñ
 */
