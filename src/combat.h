//
// Created by user on 18/05/2025.
//

#ifndef COMBAT_H
#define COMBAT_H
#include "enemy.h"


#endif //COMBAT_H



class Combat {
public:
    bool fight;

    static void afight(player &player, Enemy &enemy, sf::RenderWindow &window, std::vector<Items> &item) {
        int ehp, sp=0, tempb;
        bool estun=false;
        if(item[1].have==true && item[1].effecton==false) {
            player.hp=player.hp*2;
            player.maxhp=player.maxhp*2;
            item[1].effecton=true;

        }
        if(item[0].have==true && item[0].effecton==false) {
            player.atk=player.atk*1.5;
            item[0].effecton=true;

        }

        if(item[3].have==true) {
            tempb=ehp/10;
            item[3].effecton=true;

        }
        enemy.isdead=false;
        player.isdead=false;
        ehp=enemy.hp;
        sf::Texture texture("textures/Sprite-test.png");
        sf::Sprite sprite(texture);
        sprite.setPosition({600.f, 400.f});



        sf::Font font;
        if (!font.openFromFile(
    "fonts/PlayfulTime-BLBB8.ttf")) {
            std::cout<<"Couldn't open font";
    }

        sf::RectangleShape longframe1_1 ({1900.f, 10.f});
        longframe1_1.setFillColor(sf::Color(242, 5, 21));
        longframe1_1.setPosition({10.f, 680.f});

        sf::RectangleShape longframe1 ({1900.f, 10.f});
        longframe1.setFillColor(sf::Color(242, 5, 21));
        longframe1.setPosition({10.f, 10.f});

        sf::RectangleShape longframe2 ({1900.f, 10.f});
        longframe2.setFillColor(sf::Color(242, 5, 21));
        longframe2.setPosition({10.f, 1060.f});

        sf::RectangleShape shortframe ({10.f, 1060.f});
        shortframe.setFillColor(sf::Color(242, 5, 21));
        shortframe.setPosition({10.f, 10.f});

        sf::RectangleShape shortframe2 ({10.f, 1060.f});
        shortframe2.setFillColor(sf::Color(242, 5, 21));
        shortframe2.setPosition({1900.f, 10.f});

        sf::Text etext_hp(font), etext_atk(font), etext_lvl(font), htext_hp(font), htext_gold(font), htext_lvl(font), htext_xp(font), sptext(font), stunstatus(font), atk1(font), atk2(font);
        std::ostringstream ehealth, eatk, elvl, hlvl, hhealth, hgold, hxp;

        ehealth << ehp;
        eatk << enemy.atk;
        elvl << enemy.lvl;
        hhealth << player.hp;
        hlvl << player.lvl;
        hgold << player.gold;
        hxp << player.exp;

        atk1.setCharacterSize(70);
        atk1.setFillColor(sf::Color::Red);
        atk1.setPosition({300.f, 800.f});

        atk2.setCharacterSize(70);
        atk2.setFillColor(sf::Color::Red);
        atk2.setPosition({300.f, 900.f});

        stunstatus.setCharacterSize(70);
        stunstatus.setFillColor(sf::Color::Red);
        stunstatus.setPosition({1350.f, 600.f});

        sptext.setCharacterSize(70);
        sptext.setFillColor(sf::Color::Red);
        sptext.setPosition({300.f, 700.f});

        etext_hp.setCharacterSize(70);
        etext_hp.setFillColor(sf::Color::Red);
        etext_hp.setPosition({1350.f, 300.f});

        etext_atk.setCharacterSize(70);
        etext_atk.setFillColor(sf::Color::Red);
        etext_atk.setPosition({1350.f, 400.f});

        etext_lvl.setCharacterSize(70);
        etext_lvl.setFillColor(sf::Color::Red);
        etext_lvl.setPosition({1350.f, 500.f});

        htext_hp.setCharacterSize(70);
        htext_hp.setFillColor(sf::Color::Red);
        htext_hp.setPosition({100.f, 300.f});

        htext_gold.setCharacterSize(70);
        htext_gold.setFillColor(sf::Color::Red);
        htext_gold.setPosition({100.f, 400.f});

        htext_lvl.setCharacterSize(70);
        htext_lvl.setFillColor(sf::Color::Red);
        htext_lvl.setPosition({100.f, 500.f});

        htext_xp.setCharacterSize(70);
        htext_xp.setFillColor(sf::Color::Red);
        htext_xp.setPosition({100.f, 600.f});

        while ((player.isdead==false) && (enemy.isdead==false)) {

            etext_hp.setString("Hp: " + std::to_string(ehp));
            etext_atk.setString("Atk: " + std::to_string(enemy.atk));
            etext_lvl.setString("Lvl: " + std::to_string(enemy.lvl));
            htext_hp.setString("Hp: " + std::to_string(player.hp) + "/" + std::to_string(player.maxhp));
            htext_lvl.setString("Lvl: " + std::to_string(player.lvl));
            htext_xp.setString("Exp: " + std::to_string(player.exp)+ "/" + std::to_string(player.lvlreq));
            htext_gold.setString("Gold: " + std::to_string(player.gold));
            sptext.setString("Sp: " + std::to_string(sp));
            stunstatus.setString("Status: stunned");
            atk1.setString("1. deals: " + std::to_string(player.atk) + " damage");
            atk2.setString("2. Special attack: " + std::to_string(player.atk*5) + " damage and stuns enemy (2 sp)");


            while (const std::optional event = window.pollEvent()) {


                if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>()) {
                    if (isKeyPressed(sf::Keyboard::Key::Num1)) {
                        if(sp<5)
                        sp++;
                        if(item[0].have==true) {
                            ehp=ehp-player.atk*2;
                        }
                        ehp=ehp-player.atk;
                        if (ehp<=0) {
                            enemy.isdead=true;
                            break;
                        }

                        if(estun==false) {
                            player.hp=player.hp-enemy.atk;
                        }
                        estun=false;

                        if (player.hp<=0) {
                            player.isdead=true;
                            break;
                        }
                        if(item[2].have==true) {
                            player.hp=player.hp+player.maxhp/20;
                            item[2].effecton=true;

                        }
                    }

                    if (isKeyPressed(sf::Keyboard::Key::Num2 ) && sp>1){
                        sp=sp-2;
                        ehp=ehp-player.atk*3;

                        if (ehp<=0) {
                            enemy.isdead=true;
                            break;
                        }

                        estun=true;
                        if(estun==false) {
                            player.hp=player.hp-enemy.atk;
                        }

                        if (player.hp<=0) {
                            player.isdead=true;
                            break;
                        }
                        if(item[2].have==true) {
                            player.hp=player.hp+player.maxhp/20;
                            item[2].effecton=true;

                        }
                    }

                }


            }

            window.clear();
            if (estun==true) {
                window.draw(stunstatus);
            }
            window.draw(atk1);
            window.draw(atk2);
            window.draw(sptext);
            window.draw(longframe1_1);
            window.draw(longframe1);
            window.draw(longframe2);
            window.draw(shortframe);
            window.draw(sprite);
            window.draw(shortframe2);
            window.draw(enemy.shape);
            window.draw(etext_hp);
            window.draw(etext_atk);
            window.draw(etext_lvl);
            window.draw(htext_hp);
            window.draw(htext_lvl);
            window.draw(htext_gold);
            window.draw(htext_xp);
            window.display();

        }

        if(enemy.isdead==true) {
            if(item[4].have==true) {
                player.gold=player.gold+enemy.gold*2;
            }
            if(item[5].have==true) {
                player.exp=player.exp+enemy.exp*2;
            }
            player.gold=player.gold+enemy.gold;
            player.exp=player.exp+enemy.exp;
        }
        if(item[3].have==true) {
            player.hp=player.hp+tempb;
            item[3].effecton=true;

        }




    }
};
