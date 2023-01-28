/*
** EPITECH PROJECT, 2023
** B-PDG-300-TLS-3-1-PDGRUSH3-julien.vignau-espine
** File description:
** NcursesMain
*/


#include <ncurses.h>
#include <cstdlib>
#include "Ncurses.hpp"
#include "../SystemInfo/SystemInfo.hpp"
#include <iostream>
#include <chrono>
#include <thread>

Ncurses::Ncurses() {
    SystemInfo systemInfo;

    this->_name = "Bob the builder";
    this->_username = systemInfo.get_username();
    this->_hostname = systemInfo.get_host_name();
    this->_date = systemInfo.get_date_time();
    this->_os = systemInfo.get_system_name_info();
    this->_kernel = systemInfo.get_kernel_version_info();
    this->_cpu = "Intel i7";
    this->_ram = systemInfo.get_memory_stats();
    this->_network = systemInfo.get_network();
    this->_num_cores = systemInfo.get_num_cores();
    this->_core2 = systemInfo.get_core_stats2();
    this->_core = systemInfo.get_core_stats();
}

Ncurses::~Ncurses() {
}

int monitor() {
    int value = 0;
    while(true && value == 0) {
        Ncurses ncurses;
        value = ncurses.display_window();
    }
    return 0;
}

std::string long_to_string(long number) {
    std::string str = std::to_string(number);
    return str;
}

std::string int_to_string(int number) {
    std::string str = std::to_string(number);
    return str;
}

int Ncurses::display_window() {
    WINDOW *box1, *box2, *box3, *box4, *box5, *box6, *box7;
    initscr();
    box1 = subwin(stdscr, LINES / 4, COLS / 4, 0, 0);
    box2 = subwin(stdscr, LINES / 4, COLS / 4, LINES / 4, 0);
    box3 = subwin(stdscr, LINES / 4, COLS / 4, 0, COLS / 4);
    box4 = subwin(stdscr, LINES / 4, COLS / 4, LINES / 4, COLS / 4);
    box5 = subwin(stdscr, LINES / 4, COLS / 2, LINES / 2, 0);
    box6 = subwin(stdscr, LINES / 4, COLS / 2, LINES / 2, COLS / 2);
    box7 = subwin(stdscr, LINES / 2, COLS / 2, 0, COLS / 2);
    box(box1, ACS_VLINE, ACS_HLINE);
    box(box2, ACS_VLINE, ACS_HLINE); 
    box(box3, ACS_VLINE, ACS_HLINE); 
    box(box4, ACS_VLINE, ACS_HLINE); 
    box(box5, ACS_VLINE, ACS_HLINE);
    box(box6, ACS_VLINE, ACS_HLINE);
    box(box7, ACS_VLINE, ACS_HLINE);
    start_color();
    init_pair(1, COLOR_GREEN, COLOR_BLACK);
    init_pair(2, COLOR_YELLOW, COLOR_BLACK);
    init_pair(3, COLOR_RED, COLOR_BLACK);

    wattron(box1, COLOR_PAIR(1));
    mvwprintw(box1, 1, 1, "Monitor Core");
    wattroff(box1, COLOR_PAIR(1));
    wattron(box2, COLOR_PAIR(1));
    mvwprintw(box2, 1, 1, "Username");
    wattroff(box2, COLOR_PAIR(1));
    mvwprintw(box2, 2, 1, this->_username.c_str());
    wattroff(box2, COLOR_PAIR(1));
    wattron(box2, COLOR_PAIR(1));
    mvwprintw(box2, 4, 1, "Hostname");
    wattroff(box2, COLOR_PAIR(1));
    mvwprintw(box2, 5, 1, this->_hostname.c_str());
    wattroff(box2, COLOR_PAIR(1));
    wattron(box3, COLOR_PAIR(1));
    mvwprintw(box3, 1, 1, "Operating system");
    wattroff(box3, COLOR_PAIR(1));
    mvwprintw(box3, 2, 1, this->_os.c_str());
    wattron(box3, COLOR_PAIR(1));
    mvwprintw(box3, 4, 1, "Kernel version");
    wattroff(box3, COLOR_PAIR(1));
    mvwprintw(box3, 5, 1, this->_kernel.c_str());
    wattron(box4, COLOR_PAIR(1));
    mvwprintw(box4, 1, 1, "Date and time");
    wattroff(box4, COLOR_PAIR(1));
    mvwprintw(box4, 2, 1, this->_date.c_str());
    mvwprintw(box4, 3, 1, this->_time.c_str());
    wattron(box5, COLOR_PAIR(1));
    mvwprintw(box5, 1, 1, "CPU");
    mvwprintw(box5, 3, 1, "Number of cores");
    wattroff(box5, COLOR_PAIR(1));
    mvwprintw(box5, 4, 1, long_to_string(this->_num_cores).c_str());
    wattron(box5, COLOR_PAIR(1));
    mvwprintw(box5, 6, 1, "Core stats");
    wattroff(box5, COLOR_PAIR(1));
    mvwprintw(box5, 7, 1, this->_core2.c_str());
    // mvwprintw(box5, 8, 1, int_to_string(this->_core).c_str());
    mvwprintw(box6, 2, 1, int_to_string(this->_ram).c_str());
    wattron(box7, COLOR_PAIR(1));
    mvwprintw(box7, 1, 1, "Network");
    wattroff(box7, COLOR_PAIR(1));
    mvwprintw(box7, 2, 1, this->_network.c_str());

    wattron(box6, COLOR_PAIR(1));
    mvwprintw(box6, 1, 1, "RAM");
    wattroff(box6, COLOR_PAIR(1));
    for (int index = 0; index < 36 * 2; index+= 1) {
        if (index < this->_ram / 500) {
            wattron(box6, COLOR_PAIR(3));
            mvwprintw(box6, 4, 1 + index, "=");
            wattroff(box6, COLOR_PAIR(3));
        }
        else {
            wattron(box6, COLOR_PAIR(1));
            mvwprintw(box6, 4, 1 + index, "-");
            wattroff(box6, COLOR_PAIR(1));
        }

    }



    wrefresh(box1);
    wrefresh(box2);
    wrefresh(box3);
    wrefresh(box4);
    wrefresh(box5);
    wrefresh(box6);
    wrefresh(box7);
    std::this_thread::sleep_for (std::chrono::milliseconds(100));
    endwin();
    // free(box1);
    // free(box2);
    // free(box3);
    // free(box4);
    // free(box5);
    // free(box6);
    // free(box7);
    return 0;
}

int main() {
    std::cout << "Hello, World!" << std::endl;
    monitor();
    return 0;
}