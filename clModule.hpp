/*
** EPITECH PROJECT, 2023
** MODULE
** File description:
** MODULE
*/
#include <SFML/Graphics.hpp>

#ifndef MODULE_HPP_
    #define MODULE_HPP_

class Module {
    public:
        Module(float x, float y, float scale, int id);
        ~Module();
        sf::Texture t;
        sf::Sprite s;
        int _id;
};

#endif
