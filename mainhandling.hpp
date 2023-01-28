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
    // ptr[0] = &help; // replace this with text mode main function
    // ptr[1] = &help; // replace this with graphical mode main function

private:
    ProgramMode _mode;
    int _error;

};

int help(void);
int length(char *);
int useless_crap_temp(void);
int usefull_crap_temp(void);

#endif

//     #include <iostream>
//     #include <string>
//     #include <vector>


// enum datatype
// {
//     NO_DATA, //Error Handling valeur de base dans la class multype
//     INT,     //Si la donnée stocker dans multype est un int
//     STRING,  //Si la donnée stocker dans multype est un String
//     FLOAT,   //Si la donnée stocker dans multype est un float
// };

// //La classe a mettre dans donne_individuelle 
// //C'est une classe qui joue le rôle d'une variable sans type définit
// //Pour pouvoir faire de donnee individuelle
// class multype
// {
// public:
//     bool has_data_subname; //Si cette variable a un nom
//     std::string data_subname; // Le nom de cette variables

//     datatype type; //C'est ici que tu définit le type de données contenue dans multype
//       std::string s_data;   // Tu a juste a appeler la méthode approprier pour ajouter la donnée
//       int i_data;           // Donc set_s_data pour un string, set_i_data pour un int et ainsi de suite
//       float f_data;

//     bool is_percent; //Appelle set_percent() si la donnée est un float/int qui représente un pourcentage

//     //Constructeur
//     multype() {
//         is_percent = false;
//         has_data_subname = false;
//         data_subname = "";
//         type = datatype::NO_DATA;
//     }

//     //Les méthodes de la class 
//     void set_s_data(std::string data) {
//         s_data = data;
//         type = datatype::STRING;
//     }
//     void set_i_data(int data) {
//         i_data = data;
//         type = datatype::INT;
//     }
//     void set_f_data(float data) {
//         f_data = data;
//         type = datatype::FLOAT;
//     }
//     void set_data_subname(std::string name) {
//         data_subname = name;
//         has_data_subname = true;
//     }
//     void set_percent() {
//         is_percent = true;
//     }
// };


// //La classe de données que tu retournes
// //avec toutes les données que tu as récupérées a l'intèrieurs
// // pour une info (ex : Monitor Core)
// class Donnee_individuelle
// {
// public:
//     std::string data_name; //Monitor Core
//     std::vector<multype> data; // une liste de données (vector est un type op pour)
//     std::vector<multype> (*ptr)(void); //Un pointeur sur la fonction qui récupère les données
//     //Il faudra juste faire Donnee_individuelle->ptr = &"nom de la fonction qui récupère les données"
//     //Le type de la fonction doit être :
//     // std::vector<multype> func(void)
    

//     //Constructeur
//     Donnee_individuelle(std::string dataname) {
//         this->data_name = dataname;
//     }

//     void refresh_data(void) {
//         data = ptr();
//     }
// };


// /*  Un example

// std::vector<multype> get_host_username(void)
// {
//     std::vector<multype> data;
//     multype first;
//     multype second;

//     //fill the first
//     std::string hostname = "Value you got host"; //
//     //char hostname[_SC_HOST_NAME_MAX];
//     //gethostname(hostname, _SC_HOST_NAME_MAX);
//     first.set_s_data(hostname);
//     first.set_data_subname("Hostname");

//     std::string username ="Value you got user";
//     //fill the second
//     // char username[_SC_LOGIN_NAME_MAX];
//     // getlogin_r(username, _SC_LOGIN_NAME_MAX);
//     second.set_s_data(username);
//     second.set_data_subname("Username");

//     //Add both to the vector and return it
//     data.push_back(first);
//     data.push_back(second);
//     return data;
// }

// void fake_main(void)
// {
//     Donnee_individuelle ex("Username and Hostname");
//     ex.ptr = &get_host_username;
//     ex.refresh_data();
//     std::cout << ex.data[0].s_data << std::endl << ex.data[1].s_data << std::endl;
// }
// */
