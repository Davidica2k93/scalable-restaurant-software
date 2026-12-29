#pragma once
#include <iostream>
#include <string>
#include <exception>
#include <vector>
#include <fstream>
#include "Pozitie.h"


using namespace std;

class Comanda
{   int ID=-1;
    vector<Pozitie>pozitii;
    string stare="netrimisa";
    float valoare_comanda=0;

    public:
    Comanda(int ID):ID(ID){};
    void adauga_pozitie(Pozitie & P);
    float calculeaza_total_comanda();
    void afiseaza_comanda();

};