#pragma once
#include <iostream>
#include <string>
#include <exception>
#include <vector>
#include <fstream>
#include "Masa.h"

using namespace std;

class Restaurant
{
    static const int nr_tables = 10;
    vector<Masa> mese;

    public:
    

    Restaurant();

    Masa& get_table(const int id){return mese[id-1];};
    void afiseaza_mese();
    void open_table(const int &id){
        if(id>nr_tables|| id<=0)throw runtime_error("Masa selectata nu exista (ID must be >0 and <"+nr_tables+')');

        else mese[id-1].open();
    }
    
    int get_nr_tables(){return nr_tables;};

};