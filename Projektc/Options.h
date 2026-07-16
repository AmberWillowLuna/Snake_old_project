#pragma once

void Options(int& timeout, int& selectX, int& selectY, sf::CircleShape* berry_count, sf::CircleShape* owoce_opt, int& owoce_count, int& owoce_pass, int& owoce_pass_s, sf::RectangleShape& layer, sf::CircleShape* music_opt, sf::Music* music_count, int& hard_mode, int& inverted_steer, int& light_mode, sf::CircleShape* game_mode, sf::CircleShape* speed_mode, sf::CircleShape* meme_option, sf::Text& SM, sf::Text& GM, sf::Text& MM, int& Delay_body_size, int& spedup);
/**
 * @brief Options -> funkcja obs³uguj¹ca wybór opcji gry
 *
 * @param timeout -> wymuszony odstêp miêdzy klikniêciami w przypadku ustawieñ i menu
 * @param selectX -> liczenie wybieranej opcji
 * @param selectY -> liczenie wybieranej opcji w drugiej osi
 * @param berrycount -> kó³ka do zaznacznia wyboru iloœci owocków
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
 */


void TITLE(int& c, sf::Text& PLAY, sf::Text& SETT, int width, int height, sf::Text& LEAD, sf::Text& ACHI, sf::Text& EXIT);
/**
 * @brief TITLE obs³uguje Menu g³ówne, wyœwietlanie -> dla game==0
 *
 * @param c -> parametr do zmiany zmiennej game
 * @param PLAY tekst PLAY
 * @param SETT tekst SETTINGS
 * @param width -> szerokoœæ okna
 * @param height -> wysokoœæ okna
 * @param LEAD tekst leaderboard
 * @param ACHI tekst achievement
 * @param EXIT tekst quit
 */


