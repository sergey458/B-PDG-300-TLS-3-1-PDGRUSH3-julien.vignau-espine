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
        void display_window();
    protected:
    private:
        std::string _name;
        std::string _username;
};


#endif /* !NCURSES_HPP_ */
