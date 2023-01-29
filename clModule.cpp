/*
** EPITECH PROJECT, 2023
** MODULE
** File description:
** MODULE
*/
#include "clModule.hpp"

Module::Module(float x, float y, float scale, int id)
{
    _id = id;
    t.loadFromFile("Sfml/MOD_BLUE.jpg");
    s.setTexture(t);
    s.setScale(scale, scale);
    s.setPosition(x, y);
    //s.setScale(0.25f, 0.25f);
    //s.setPosition(20.f, 20.f);
}

Module::~Module()
{

}
