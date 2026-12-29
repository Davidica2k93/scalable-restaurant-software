#pragma once
#include <iostream>
#include <string>
#include <exception>
#include <vector>
#include <fstream>
#include "Produs.h"


using namespace std;

class Pozitie
{   
    //am adaugat pointer la obiect
    const Produs* item=nullptr;
    int cantitate=0;
    string observatie;
    float pret=0.00;

    

    public:

    Pozitie()=default;
    Pozitie(const Produs&p,int cantitate,string observatie);

    string get_nume_produs()const{return item->get_name();};
    string get_observatie(){return observatie;};
    int get_cantitate(){return cantitate;};
    
    void increase_quantity(int cant){cantitate=cantitate+cant;};

    float get_pret(){return pret;};

    friend ostream& operator<<(ostream&out,Pozitie &P);

};
