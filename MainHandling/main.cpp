/*
** EPITECH PROJECT, 2023
** MainHandling
** File description:
** main
*/

#include "mainhandling.hpp"
#include <iostream>
#include <thread>
#include <future>


void helper(void)
{
    std::cout << "Use ./exec -h to get help\n";
    std::cout << "Use ./exec -t to launch terminal mode first\n";
    std::cout << "Use ./exec -g to launch graphical mode first\n";
}

int next_action(Handler *H)
{
    std::future<int> ret;

    if (H->get_ProgramMode() == Stop)
        return (H->get_exit_status());
    if (H->get_ProgramMode() == Terminal) {
        std::cout << "Execute Terminal\n";
        ret = std::async(&useless_crap_temp);
    } else {
        std::cout << "Execute Graphical\n";
        ret = std::async(&usefull_crap_temp);
    }
    int i = ret.get();
    std::cout << i;
    H->set_Next_Action(i);
    return next_action(H);
}

int main (int ac, char **av)
{
    Handler Main_Handle;
    if (ac >= 2) {
        if (length(av[1]) >= 2 ) {
            if (av[1][0] == '-' && av[1][1] == 'h') {
                helper();
                return (0);
            }
            if (av[1][0] == '-' && av[1][1] == 'g') {
                Main_Handle.set_ProgramMode(Graphical);
            } if (av[1][0] == '-' && av[1][1] == 't') {
                Main_Handle.set_ProgramMode(Terminal);
            }
        }
    }
    return next_action(&Main_Handle);
}
