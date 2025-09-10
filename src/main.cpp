#include <SFML/Graphics.hpp>

#include <iostream>
#include "Items.h"
#include "store.h"
#include "combat.h"

using namespace sf;



int main()
{
    button exit;
    exit.Xposition = 40;
    exit.Yposition = 40;
    RectangleShape Exit ({100.f, 60.f});
    Exit.setFillColor(sf::Color(250,0,0));
    Exit.setPosition({40.f, 40.f});
    sf::Vector2i mouseWindowPosition;




    std::vector<Items> item;

    item.push_back({false, false, 20,"Longsword", "A sharp blade. Makes the player deal 1.5 times damage"});//0
    item.push_back({false, false, 50,"Armor", "doubles health"});//1
    item.push_back({false, false, 100,"Lizard talisman", "Wearer regenerates 5% health every turn"});//2
    item.push_back({false, false, 100,"Blood talisman", "Wearer regenerates 10% health every enemy slain"});//3
    item.push_back({false, false, 60,"Gold coin", "Doubles coin gain"});//4
    item.push_back({false, false, 30,"Book of knowledge ", "Doubles exp gain"});//5

    Texture texture("textures/Sprite-test.png");
    Sprite sprite(texture);
    sprite.setPosition({600.f, 400.f});


    player hero;

    Enemy temp, skeleton, slime, boss;

    skeleton.hp=30;
    skeleton.atk=3;
    skeleton.gold=10;
    skeleton.exp=10;
    skeleton.lvl=0;
    skeleton.shape = RectangleShape ({100.f, 200.f});

    slime.hp=20;
    slime.atk=2;
    slime.gold=5;
    slime.exp=5;
    slime.lvl=0;
    slime.shape = RectangleShape ({100.f, 200.f});

    boss.hp=60;
    boss.atk=7;
    boss.gold=15;
    boss.exp=25;
    boss.lvl=0;
    boss.shape = RectangleShape ({100.f, 200.f});

    Combat combating;
    combating.fight=true;
    int counter=1;

    Font font;
    if (!font.openFromFile(
"fonts/PlayfulTime-BLBB8.ttf")) {
        std::cout<<"Couldn't open font";
}


    auto window = sf::RenderWindow(sf::VideoMode({1920u, 1080u}), "CMake SFML Project", State::Fullscreen);
    window.setFramerateLimit(60);

    RectangleShape longframe1 ({1900.f, 10.f});
    longframe1.setFillColor(sf::Color(0, 0, 0));
    longframe1.setPosition({10.f, 10.f});

    RectangleShape longframe2 ({1900.f, 10.f});
    longframe2.setFillColor(sf::Color(0, 0, 0));
    longframe2.setPosition({10.f, 1060.f});

    RectangleShape shortframe ({10.f, 1060.f});
    shortframe.setFillColor(sf::Color(0, 0, 0));
    shortframe.setPosition({10.f, 10.f});

    RectangleShape shortframe2 ({10.f, 1060.f});
    shortframe2.setFillColor(sf::Color(0, 0, 0));
    shortframe2.setPosition({1900.f, 10.f});

    skeleton.shape.setFillColor(sf::Color(250, 250, 250));
    skeleton.shape.setPosition({1200.f, 400.f});

    slime.shape.setFillColor(sf::Color(0, 250, 0));
    slime.shape.setPosition({1200.f, 400.f});

    boss.shape.setFillColor(sf::Color(250, 0, 0));
    boss.shape.setPosition({1200.f, 400.f});

    Text Begintext(font);
    Begintext.setCharacterSize(70);
    Begintext.setFillColor(sf::Color::Red);
    Begintext.setPosition({700.f, 200.f});
    Begintext.setString("Press Enter to play");

    Text Exittext(font);
    Begintext.setCharacterSize(50);
    Begintext.setFillColor(sf::Color::Black);
    Begintext.setPosition({40.f, 40.f});
    Begintext.setString("EXIT");

    while (window.isOpen())
    {



        while (const std::optional event = window.pollEvent())
        {
            if (const auto* keyPressed = event->getIf<sf::Event::MouseButtonPressed>()) {
                mouseWindowPosition = sf::Mouse::getPosition(window);
                if (mouseWindowPosition.x >= exit.Xposition && mouseWindowPosition.y >= exit.Yposition &&
                            mouseWindowPosition.x <= exit.Xposition + 100 && mouseWindowPosition.y <= exit.Yposition + 60) {
                    window.close();
                            }
            }
            if (isKeyPressed(Keyboard::Key::Enter)) {
                player::player_init(hero);
                counter=1;
                while(hero.isdead==false) {
                    counter++;
                    if(hero.isdead==false) {
                        temp=skeleton;
                        Enemy::elevel(temp, counter);
                        Combat::afight(hero, temp, window, item);
                        player::levelup(hero);
                    }

                    if(hero.isdead==false) {
                        temp=slime;
                        Enemy::elevel(temp, counter);
                        Combat::afight(hero, temp, window, item);
                        player::levelup(hero);
                    };

                    if(hero.isdead==false) {
                        store::shopping(hero, window, item);
                    };

                    if(hero.isdead==false) {
                        temp=boss;
                        Enemy::elevel(temp, counter);
                        Combat::afight(hero, temp, window, item);
                        player::levelup(hero);
                    }


                }

            }



            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
        }

        window.clear();
        window.draw(Exit);
        window.draw(Exittext);
        window.draw(Begintext);
        window.draw(longframe2);
        window.draw(longframe1);
        window.draw(shortframe);
        window.draw(shortframe2);
        window.draw(sprite);
        window.display();
    }
}