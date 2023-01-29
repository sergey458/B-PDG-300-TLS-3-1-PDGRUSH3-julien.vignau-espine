/*
** EPITECH PROJECT, 2023
** GRAPH
** File description:
** GRAPH
*/
#include "clModule.hpp"
#include <SFML/Graphics.hpp>
#include <string>
#include <vector>

class Graph {
    public:
        Graph();
        ~Graph();
        std::vector<Module> vcMod;
        int _x;
        void DoModules(int nbMod);
};

int launch_graph(void);
