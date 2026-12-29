#include <iostream>
#include <string>
#include <algorithm>
#include <exception>
#include <vector>
#include <fstream>
#include <sstream>
#include "Produs.h"
#include "meniu.h"
#include "Restaurant.h"

using namespace std;

class Interfata
{

    const vector<string> comenzi = {
    "list-menu",
    "list-tables",
    "open-table <id-masa>",
    "add-item <id-masa> <id-produs> <cantitate> [detalii]",
    "show-table <id-masa>",
    "send-order <id-masa>",
    "print-receipt <id-masa> <cash|card>",
    "close-table <id-masa>",
    "exit"
    };

    Meniu &meniu;
    Restaurant &restaurant;



    

    public:

    Interfata()=delete;
    Interfata(Meniu& meniu,Restaurant&restaurant):meniu(meniu),restaurant(restaurant){};
    
    
    int analizeaza_request(const string& line);

    void command_open_table(stringstream &ss);
    void command_show_table(stringstream &ss);
    void command_add_item(stringstream &ss);



};