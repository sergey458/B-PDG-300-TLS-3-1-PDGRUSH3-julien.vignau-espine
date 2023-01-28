/*
** EPITECH PROJECT, 2023
** B-PDG-300-TLS-3-1-PDGRUSH3-julien.vignau-espine
** File description:
** mainhandling
*/

#ifndef MAINHANDLING_HPP_
    #define MAINHANDLING_HPP_


enum ProgramMode
{
    Terminal,
    Graphical,
    Stop
};

class Handler
{
public:
    ProgramMode get_ProgramMode();
    int get_ProgramMode_index();
    void set_ProgramMode(ProgramMode mode);
    void set_ProgramMode_index(int mode);
    void set_Next_Action(int);
    int get_Next_Action(void);
    int get_exit_status(void);
    Handler();
    ~Handler() = default;
    
    int (*ptr[2])(void);

private:
    ProgramMode _mode;
    int _error;

};

int help(void);
int length(char *);
int useless_crap_temp(void);
int usefull_crap_temp(void);

#endif
