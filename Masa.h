#pragma once
#include <iostream>
#include <string>
#include <exception>
#include <vector>
#include <fstream>
#include "Comanda.h"
#include "Meniu.h"

using namespace std;

class Masa
{
    int ID=-1;
    int stare_masa=0;
    int comenzi_netrimise=0;
    
    Meniu menu;

    vector<Comanda>Comenzi;
    float total_masa=0.00;

    public:

    

    Masa()=default;
    Masa(const int ID,const int stare):ID(ID),stare_masa(stare){};
   
    friend ostream& operator<<(ostream &out,const Masa &m);
    void open(){stare_masa=1;};
    int get_stare_masa(){return stare_masa;};
    float total_table();
    void afiseaza_ultima_comanda();
    
    void give_menus_to_customers(const Meniu &menu){this->menu=menu;}//asigura ca putem verifica meniul
    void add_to_order(Pozitie & );//clientii spun ce vor sa comande
};