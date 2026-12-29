#pragma once
#include <iostream>
#include <string>
#include <exception>
#include <vector>
#include <fstream>
#include <sstream>//sa pot sa citesc o linie ca la fisier
#include "Produs.h"


using namespace std;


class Meniu
{
    vector<Produs> catalog;
    
    public:
    Meniu()=default;

    const Produs Parseaza_linie(const string &line,int cnt);
    void Incarca_meniu(const string& );
    void adauga_produs(const Produs &P);    
    void afiseaza_meniu();

    const Produs& validate_ID(const int id);
};