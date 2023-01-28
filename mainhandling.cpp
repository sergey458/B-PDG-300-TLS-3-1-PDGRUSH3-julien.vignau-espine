/*
** EPITECH PROJECT, 2023
** MainHandling
** File description:
** mainhandling
*/

#include "mainhandling.hpp"
#include <string>
#include <iostream>

ProgramMode Handler::get_ProgramMode(void)
{
    return this->_mode;
}

void Handler::set_ProgramMode(ProgramMode mode)
{
    this->_mode = mode;
}

void Handler::set_Next_Action(int action)
{
    if (action == 1 && this->_mode == Graphical)
        this->_mode = Terminal;
    else if (action == 1 && this->_mode == Terminal)
        this->_mode = Graphical;
    else if (action == 0)
        this->_mode = Stop;
    else {
        this->_error = 84;
        this->_mode = Stop;
    }
    
}

int Handler::get_ProgramMode_index(void)
{
    return (this->_mode);
}

void Handler::set_ProgramMode_index(int mode)
{
    if (this->_mode < 0 || this->_mode > 2)
        return;
    this->_mode = (ProgramMode)mode;
}

int Handler::get_exit_status(void)
{
    return this->_error;
}

int Handler::get_Next_Action(void)
{
    return this->_mode;
}


#include <unistd.h>
int usefull_crap_temp(void)
{
    sleep(2);
    return 1;
}

int useless_crap_temp(void)
{
    sleep(10);
    return 1;
}

int length(char *str)
{
    int i = 0;
    while (str[i] != '\0')
        i++;
    return (i);
}


Handler::Handler()
{
    this->set_ProgramMode(Terminal);
    this->_error = 0;
    this->ptr[0] = &useless_crap_temp;
    this->ptr[1] = &useless_crap_temp;
}
