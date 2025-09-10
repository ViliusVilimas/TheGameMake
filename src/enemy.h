//
// Created by user on 18/05/2025.
//

#ifndef ENEMY_H
#define ENEMY_H
#include <SFML/Graphics.hpp>


#endif //ENEMY_H

class Enemy {
public:
    bool isdead=false;
    int atk{};
    int hp{};
    int exp{};
    int gold{};
    int lvl{};

    static void elevel( Enemy &enemy, const int counter) {
        const int lvl = counter;
        enemy.atk = enemy.atk*pow(1.3,lvl);
        enemy.hp = enemy.hp*pow(1.3,lvl);
        enemy.exp = enemy.exp*lvl;
        enemy.gold = enemy.gold*(lvl/2);
        enemy.lvl = enemy.lvl+counter;
    };

    sf::RectangleShape shape;


};