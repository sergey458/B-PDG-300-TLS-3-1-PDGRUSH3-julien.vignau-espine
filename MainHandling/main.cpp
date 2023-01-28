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
    ;
}

int next_action(Handler *H)
{
    if (H->get_ProgramMode() == Stop)
        return (H->get_exit_status());
    std::future<int> ret = std::async(H->ptr[H->get_Next_Action()]);
    int i = ret.get();
    H->set_Next_Action(i);
    return next_action(H);
}

int main (int ac, char **av)
{
    Handler Main_Handle;
    if (ac > 2 && length(av[1]) == 2)
        // If av[1] is -h or -g or -t call helper function
        if (av[1][0] == '-' && av[1][1] == 'h')
            helper();
        if (av[1][0] == '-' && av[1][1] == 'g') {
            Main_Handle.set_ProgramMode(Graphical);
            helper();
        } if (av[1][0] == '-' && av[1][1] == 't') {
            Main_Handle.set_ProgramMode(Graphical);
            helper();
        }
    return next_action(&Main_Handle);
}
