#pragma once
#include<iostream>
#include "SFML\Graphics.hpp"
#include "SFML\Window.hpp"


std::string Achi();
/**
 * @brief Achi -> zapisanie obecnych osi¹gniêæ do stringa
 *
 */

void NewAchi(std::vector<int>& Achieve, int& number, int& monit_timeout);

std::string intToDiff(int& hard_mode);

std::string Lead(int Scores[3][10], std::string& nick, int& hard_mode);
/**
 * @brief Lead
 * 
 * @param Scores -> top 10 wyników z tabeli
 * @param nick -> obecny nick
 */

void NewLead(int Scores[3][10], int& score, std::string& nick, int& hard_mode);
/**
 * @brief NewLead
 *
 * @param Scores -> top 10 wyników z tabeli
 * @param score -> obecny wynik
 * @param nick -> obecny nick
 */

void Status(std::vector<int>& Achieve);
/**
 * @brief Status
 *
 * @param Achieve -> infromaca o statusi obecnych osi¹gniêæ
 */

char read_Keyboard();
/**
 * @brief read_Keyboard odczyt z klawiatury na char
 *
 */

void save_new_nick(std::string& nick);
/**
 * @brief save_new_nick zapisanie nowego nicku do pliku
 *
 * @param nick -> nowy nick
 */
