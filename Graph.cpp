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
    
    sf::Texture t0;
    t0.loadFromFile("Sfml/BG_PASTEL.png");
    sf::Sprite s0(t0);

    sf::Texture t1;
    t1.loadFromFile("Sfml/MOD_BLUE.jpg");
    sf::Sprite s1(t1);
    s1.setScale(0.25f, 0.25f);
    s1.setPosition(20.f, 20.f);

    sf::Sprite s2(t1);
    s2.setScale(0.25f, 0.25f);
    s2.setPosition(460.f, 20.f);

    sf::Sprite s3(t1);
    s3.setScale(0.25f, 0.25f);
    s3.setPosition(900.f, 20.f);


    sf::Sprite s4(t1);
    s4.setScale(0.25f, 0.25f);
    s4.setPosition(20.f, 280.f);

    sf::Sprite s5(t1);
    s5.setScale(0.25f, 0.25f);
    s5.setPosition(460.f, 280.f);

    sf::Sprite s6(t1);
    s6.setScale(0.25f, 0.25f);
    s6.setPosition(900.f, 280.f);


    sf::Sprite s7(t1);
    s7.setScale(0.25f, 0.25f);
    s7.setPosition(20.f, 540.f);

    //DoModules(9);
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
        Gra.draw(s0);
        Gra.draw(s1);
        Gra.draw(s2);
        Gra.draw(s3);
        Gra.draw(s4);
        Gra.draw(s5);
        Gra.draw(s6);
        Gra.draw(s7);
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

int launch_graph(void)
{
    Graph G;
    return 0;
}
