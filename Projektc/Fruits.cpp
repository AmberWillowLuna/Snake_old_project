#include <iostream>
#include "SFML\Graphics.hpp"
#include "SFML\Window.hpp"
#include "BodyPart.h"
#include "Gameplay.h"
#include "Fruits.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <string>

int Food_draw(int s, int p) {
    int luck = rand() % p + s;
    if (luck < 16) {
        return 0;
    }
    else  if (luck < 24) {
        return 1;
    }
    else  if (luck < 34) {
        return 2;
    }
    else  if (luck < 41) {
        return 3;
    }
    else  if (luck < 46) {
        return 4;
    }
    else  if (luck < 48) {
        return 5;
    }
    else  if (luck < 53) {
        return 6;
    }
    else  if (luck < 61) {
        return 7;
    }
    else  if (luck < 71) {
        return 8;
    }
    else  if (luck < 79) {
        return 9;
    }
    else  if (luck < 83) {
        return 10;
    }
    else  if (luck < 87) {
        return 11;
    }
    else  if (luck < 89) {
        return 12;
    }
    else {
        return 13;
    }
    
}


// ta funkcja zosta³a zbudowana z pomoc¹ tutorialu na youtubie
//Podajesz h s v i dostajesz Color
sf::Color HSVToRGB(float h, float s, float v) {
    float hPrime = h / 60.0f;
    unsigned int hIndex = unsigned int(hPrime) % 6;
    float chroma = s * v;
    float min = (v - chroma);
    float x = chroma * (1.0f - abs(fmod(hPrime, 2.0f) - 1.0f));

    float outRGB[6][3]{
        {chroma,x, 0.0f},
        {x,chroma,0.0f},
        {0.0f,chroma,x},
        {0.0f,x,chroma},
        {x,0.0f,chroma},
        {chroma,0.0f,x}
    };
    float rF = outRGB[hIndex][0] + min;
    float gF = outRGB[hIndex][1] + min;
    float bF = outRGB[hIndex][2] + min;
    rF *= 255.0f;
    gF *= 255.0f;
    bF *= 255.0f;
    std::uint8_t rI = std::uint8_t(rF);
    std::uint8_t gI = std::uint8_t(gF);
    std::uint8_t bI = std::uint8_t(bF);
    return sf::Color(rI, gI, bI);
}



void FirstDraw(int* foods, int& owoce_pass_s, int& owoce_pass, int& owoce_count) {
    for (int i = 0; i < owoce_count; i++) {
        foods[i] = Food_draw(owoce_pass_s, owoce_pass);
    }
}

