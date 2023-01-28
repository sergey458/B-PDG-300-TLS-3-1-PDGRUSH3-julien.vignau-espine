/*
** EPITECH PROJECT, 2023
** GRAPH
** File description:
** GRAPH
*/
#include "Graph.hpp"
#include <iostream>

Graph::Graph()
{
    vcMod = {};
    sf::RenderWindow Gra(sf::VideoMode(1280, 720), "GKrellM Graphic Form");
    
    sf::Texture t;
    t.loadFromFile("BG_PASTEL.png");
    sf::Sprite s(t);
    sf::Texture t2;
    t2.loadFromFile("MOD_BLUE.jpg");
    sf::Sprite s2(t2);
    s2.setScale(0.25f, 0.25f);
    s2.setPosition(20.f, 20.f);

    DoModules(9);
    for (int i = 0; i < 8; i++)
        std::cout << vcMod.at(i)._id << std::endl;
    Gra.setFramerateLimit(60);
    while (Gra.isOpen()) {
        sf::Event event;
        while (Gra.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                Gra.close();
        }
        Gra.setActive();
        //sf::Texture t2;
        //sf::Sprite s2;
        //t2.loadFromFile("MOD_BLUE.jpg");
        //s2.setTexture(t2);
        //s2.setScale(0.25f, 0.25f);
        //s2.setPosition(20.f, 20.f);
        //Gra.draw(s2);
        Gra.draw(s);
        for (int i = 0; i < 8; i++)
            Gra.draw(((Module)vcMod.at(i)).s);
        Gra.draw(s2);
        Gra.display();
    }
}

Graph::~Graph()
{
}

void Graph::DoModules(int nbMod)
{
    float x1 = 20.0;
    float x2 = 20.0;
    float x3 = 20.0;

    for (int i = 0; i < nbMod; i++) {
        if (i < 3)
            vcMod.push_back(Module(x1, 20.0, 0.25, i));
        if (3 <= i && i < 6)
            vcMod.push_back(Module(x2, 100.0, 0.25, i));
        if (6 < i)
            vcMod.push_back(Module(x3, 200.0, 0.25, i));
    }
}
