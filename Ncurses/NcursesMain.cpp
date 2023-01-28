/*
** EPITECH PROJECT, 2023
** B-PDG-300-TLS-3-1-PDGRUSH3-julien.vignau-espine
** File description:
** NcursesMain
*/


#include <ncurses.h>
#include <cstdlib>
#include "Ncurses.hpp"

Ncurses::Ncurses() {
    this->_name = "Bob the builder";
}

Ncurses::~Ncurses() {
}

int main() {
    Ncurses ncurses;
    ncurses.display_window();
}

void Ncurses::display_window() {
    WINDOW *box1, *box2, *box3, *box4;
    initscr();
    box1 = subwin(stdscr, LINES / 4, COLS / 4, 0, 0);
    box2 = subwin(stdscr, LINES / 4, COLS / 4, LINES / 4, 0);
    box3 = subwin(stdscr, LINES / 4, COLS / 4, 0, COLS / 4);
    box4 = subwin(stdscr, LINES / 4, COLS / 4, LINES / 4, COLS / 4);
    box(box1, ACS_VLINE, ACS_HLINE);
    box(box2, ACS_VLINE, ACS_HLINE); 
    box(box3, ACS_VLINE, ACS_HLINE); 
    box(box4, ACS_VLINE, ACS_HLINE); 

    mvwprintw(box1, 1, 1, "Monitor Core");
    mvwprintw(box2, 1, 1, "Hostname and username");
    mvwprintw(box2, 2, 1, this->_name.c_str());
    mvwprintw(box3, 1, 1, "Operating system name and kernel version module");
    mvwprintw(box4, 1, 1, "Date and time");
    wrefresh(box1);
    wrefresh(box2);
    wrefresh(box3);
    wrefresh(box4);
    getch();
    endwin();
    free(box1);
    free(box2);
    free(box3);
    free(box4);
    return;
}