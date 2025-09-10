//
// Created by user on 18/05/2025.
//

#ifndef PLAYER_H
#define PLAYER_H
#include <cmath>


#endif //PLAYER_H

class player {
    public:
    bool isdead=false;
    int  atk=5;
    int  maxhp=100;
    int hp=100;
    int gold=5;
    int exp=0;
    int lvl=1;
    int lvlreq=100;
    sf::RectangleShape shape;

     static void player_init( player &player) {
         player.lvl=1;
         player.exp=0;
         player.hp=100;
         player.maxhp=100;
         player.atk=5;
         player.gold=5;
         player.lvlreq=20;
         player.isdead=false;
    };

    static void levelup(player &player) {
        while (player.lvlreq<=player.exp) {
            if(player.exp>=player.lvlreq) {
                player.lvl++;
                player.exp=player.exp-player.lvlreq;
                player.maxhp=player.maxhp*1.5;
                player.hp=player.maxhp;
                player.atk=player.atk*1.5;
            }
            player.lvlreq=10*pow(2,player.lvl);
        }
    }


};
