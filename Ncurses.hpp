/*
** EPITECH PROJECT, 2023
** B-PDG-300-TLS-3-1-PDGRUSH3-julien.vignau-espine
** File description:
** Ncurses
*/

#ifndef NCURSES_HPP_
#define NCURSES_HPP_

#include <ncurses.h>
#include <cstdlib>
#include <string>

class Ncurses {
    public:
        Ncurses();
        ~Ncurses();
        int display_window();
    protected:
    private:
        std::string _name;
        std::string _username;
        std::string _hostname;
        std::string _time;
        std::string _date;
        std::string _os;
        std::string _kernel;
        std::string _cpu;
        int _core;
        std::string _core2;
        long int _ram;
        std::string _network;
        long _num_cores;
};

int monitor();

#endif /* !NCURSES_HPP_ */
