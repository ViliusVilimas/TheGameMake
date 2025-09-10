//
// Created by user on 18/05/2025.
//

#ifndef STORE_H
#define STORE_H
#include "player.h"


#endif //STORE_H

class player;

class button
{
public:
    bool isClicked = false;
    int Yposition;
    int Xposition;
    bool isMouseOn = false;
};

class store {
public:
    static void shopping (player &player, sf::RenderWindow &window, std::vector<Items> &item) {
        bool closing=false, buttonpress1=false, buttonpress2=false, buttonpress3=false;
        sf::Vector2i mouseWindowPosition;
        int randomNum1 = rand() % 5, randomNum2 = rand() % 5;
        if(randomNum1==randomNum2) {
            while (randomNum1==randomNum2) {
                randomNum2 = rand() % 5;
            };
        }
        std::cout << randomNum1 << " " << randomNum2 << std::endl;




        sf::Texture texture("textures/Sprite-test.png");
        sf::Sprite sprite(texture);
        sprite.setPosition({600.f, 400.f});

        sf::Font font;
        if (!font.openFromFile(
    "fonts/PlayfulTime-BLBB8.ttf")) {
            std::cout<<"Couldn't open font";
    }

        sf::RectangleShape shopframe1 ({1230.f, 10.f});
        shopframe1.setFillColor(sf::Color(0, 250, 0));
        shopframe1.setPosition({720.f, 170.f});

        sf::RectangleShape shopframe2 ({1230.f, 10.f});
        shopframe2.setFillColor(sf::Color(0, 250, 0));
        shopframe2.setPosition({720.f, 280.f});

        sf::RectangleShape shopframe3 ({1230.f, 10.f});
        shopframe3.setFillColor(sf::Color(0, 250, 0));
        shopframe3.setPosition({720.f, 665.f});


        sf::RectangleShape shortframe1_1 ({10.f, 1060.f});
        shortframe1_1.setFillColor(sf::Color(0, 250, 0));
        shortframe1_1.setPosition({720.f, 10.f});

        sf::RectangleShape longframe1 ({1900.f, 10.f});
        longframe1.setFillColor(sf::Color(0, 250, 0));
        longframe1.setPosition({10.f, 10.f});

        sf::RectangleShape longframe2 ({1900.f, 10.f});
        longframe2.setFillColor(sf::Color(0, 250, 0));
        longframe2.setPosition({10.f, 1060.f});

        sf::RectangleShape shortframe ({10.f, 1060.f});
        shortframe.setFillColor(sf::Color(0, 250, 0));
        shortframe.setPosition({10.f, 10.f});

        sf::RectangleShape shortframe2 ({10.f, 1060.f});
        shortframe2.setFillColor(sf::Color(0, 250, 0));
        shortframe2.setPosition({1900.f, 10.f});

        button play, play2, play3, escape;
        play.Xposition = 740;
        play.Yposition = 200;
        play2.Xposition = 740;
        play2.Yposition = 310;
        play3.Xposition = 740;
        play3.Yposition = 695;
        escape.Xposition = 200;
        escape.Yposition = 950;


        sf::RectangleShape shopitem1(sf::Vector2f(70.f, 60.f));
        shopitem1.setFillColor(sf::Color(0,250,0));
        shopitem1.setPosition({740.f, 200.f});

        sf::RectangleShape shopitem2(sf::Vector2f(70.f, 60.f));
        shopitem2.setFillColor(sf::Color(0,250,0));
        shopitem2.setPosition({740.f, 310.f});

        sf::RectangleShape shopitem3(sf::Vector2f(70.f, 60.f));
        shopitem3.setFillColor(sf::Color(0,250,0));
        shopitem3.setPosition({740.f, 695.f});

        sf::RectangleShape Leave(sf::Vector2f(120.f, 60.f));
        Leave.setFillColor(sf::Color(0,250,0));
        Leave.setPosition({200.f, 950.f});




        sf::Text etext_hp(font), etext_atk(font), etext_lvl(font), htext_hp(font), htext_gold(font), htext_lvl(font),
        htext_xp(font),buy1(font), buy2(font), buy3(font), close(font), Shop(font), Price(font), Desc(font), Name(font),
        Price2(font), Desc2(font), Name2(font), Healthprice(font);

        Healthprice.setCharacterSize(50);
        Healthprice.setFillColor(sf::Color::Green);
        Healthprice.setPosition({820.f, 200.f});

        Price.setCharacterSize(50);
        Price.setFillColor(sf::Color::Green);
        Price.setPosition({820.f, 310.f});

        Desc.setCharacterSize(50);
        Desc.setFillColor(sf::Color::Green);
        Desc.setPosition({740.f, 510.f});

        Name.setCharacterSize(50);
        Name.setFillColor(sf::Color::Green);
        Name.setPosition({740.f, 410.f});

        Price2.setCharacterSize(50);
        Price2.setFillColor(sf::Color::Green);
        Price2.setPosition({820.f, 695.f});

        Desc2.setCharacterSize(50);
        Desc2.setFillColor(sf::Color::Green);
        Desc2.setPosition({740.f, 895.f});

        Name2.setCharacterSize(50);
        Name2.setFillColor(sf::Color::Green);
        Name2.setPosition({740.f, 795.f});

        Shop.setCharacterSize(70);
        Shop.setFillColor(sf::Color::Green);
        Shop.setPosition({1250.f, 75.f});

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

        buy1.setCharacterSize(50);
        buy1.setFillColor(sf::Color::Black);
        buy1.setPosition({740.f, 200.f});

        buy2.setCharacterSize(50);
        buy2.setFillColor(sf::Color::Black);
        buy2.setPosition({740.f, 310.f});

        buy3.setCharacterSize(50);
        buy3.setFillColor(sf::Color::Black);
        buy3.setPosition({740.f, 695.f});

        close.setCharacterSize(50);
        close.setFillColor(sf::Color::Black);
        close.setPosition({200.f, 950.f});


        while (closing==false) {
            htext_hp.setString("Hp: " + std::to_string(player.hp) + "/" + std::to_string(player.maxhp));
            htext_lvl.setString("Lvl: " + std::to_string(player.lvl));
            htext_xp.setString("Exp: " + std::to_string(player.exp));
            htext_gold.setString("Gold: " + std::to_string(player.gold));
            Healthprice.setString("Restore " + std::to_string(player.maxhp/5) + " HP (20 g)");
            Shop.setString("SHOP");

            Price.setString("Price: " + std::to_string(item[randomNum1].price));
            Name.setString("Name: " + item[randomNum1].name);
            Desc.setString( item[randomNum1].descripction);
            Price2.setString("Price: " + std::to_string(item[randomNum2].price));
            Name2.setString("Name: " + item[randomNum2].name);
            Desc2.setString(item[randomNum2].descripction);

            buy1.setString("BUY");
            buy2.setString("BUY");
            buy3.setString("BUY");
            close.setString("LEAVE");

            if(item[randomNum1].have==true) shopitem2.setFillColor(sf::Color(128, 0, 0));
            if(item[randomNum2].have==true) shopitem3.setFillColor(sf::Color(128, 0, 0));


            while (const std::optional event = window.pollEvent()) {
                mouseWindowPosition = sf::Mouse::getPosition(window);


                if (const auto* keyPressed = event->getIf<sf::Event::MouseButtonPressed>()) {

                    if (mouseWindowPosition.x >= play.Xposition && mouseWindowPosition.y >= play.Yposition &&
                        mouseWindowPosition.x <= play.Xposition + 70 && mouseWindowPosition.y <= play.Yposition + 60 &&
                        buttonpress1==false && player.gold>=20) {
                        shopitem1.setFillColor(sf::Color(128, 0, 0));
                        player.hp=player.hp+player.maxhp/5;
                        if(player.hp>player.maxhp) {
                            player.hp = player.maxhp;
                        }
                        player.gold=player.gold-20;
                        buttonpress1==true;
                    }

                    if (mouseWindowPosition.x >= play2.Xposition && mouseWindowPosition.y >= play2.Yposition &&
                        mouseWindowPosition.x <= play2.Xposition + 70 && mouseWindowPosition.y <= play2.Yposition + 60 &&
                        buttonpress2==false && player.gold>=item[randomNum1].price && item[randomNum1].have==false) {
                        shopitem2.setFillColor(sf::Color(128, 0, 0));
                        player.gold=player.gold-item[randomNum1].price;
                        item[randomNum1].have=true;
                        buttonpress2==true;
                    }


                    if (mouseWindowPosition.x >= play3.Xposition && mouseWindowPosition.y >= play3.Yposition &&
                        mouseWindowPosition.x <= play3.Xposition + 70 && mouseWindowPosition.y <= play3.Yposition + 60 &&
                        buttonpress3==false && player.gold>=item[randomNum2].price && item[randomNum2].have==false) {
                        shopitem3.setFillColor(sf::Color(128, 0, 0));
                        player.gold=player.gold-item[randomNum2].price;
                        item[randomNum2].have=true;
                        buttonpress3==true;

                    }


                    if (mouseWindowPosition.x >= escape.Xposition && mouseWindowPosition.y >= escape.Yposition && mouseWindowPosition.x <= escape.Xposition + 120 && mouseWindowPosition.y <= escape.Yposition + 60) {
                        closing=true;
                    }


                }



            }


            window.clear();
            window.draw(Price);
            window.draw(Desc);
            window.draw(Name);
            window.draw(Price2);
            window.draw(Desc2);
            window.draw(Name2);
            window.draw(shopframe1);
            window.draw(shopframe2);
            window.draw(shopframe3);
            window.draw(Healthprice);
            window.draw(Shop);
            window.draw(shopitem1);
            window.draw(shopitem2);
            window.draw(shopitem3);
            window.draw(Leave);
            window.draw(close);
            window.draw(buy1);
            window.draw(buy2);
            window.draw(buy3);
            window.draw(shortframe1_1);
            window.draw(longframe1);
            window.draw(longframe2);
            window.draw(shortframe);
            window.draw(shortframe2);
            window.draw(htext_hp);
            window.draw(htext_lvl);
            window.draw(htext_gold);
            window.draw(htext_xp);
            window.draw(sprite);
            window.display();


        }

    }
};




