#include "Masa.h"

using namespace std;

const char* const GREEN = "\033[32m";
const char* const RESET = "\033[0m";
const char* const RED  = "\033[31m";



ostream& operator<<(ostream&out,const Masa &m)
{
    out<<"\nID MASA:"<<m.ID<<"  STARE MASA: ";

    if(m.stare_masa)out<<GREEN<<"DESCHISA"<<RESET;

    else out<<RED<<"INCHISA"<<RESET;
    
    return out;
}


void Masa::add_to_order(Pozitie & P)
{
    if(comenzi_netrimise==0){
        Comenzi.push_back(Comanda(Comenzi.size()+1));
        comenzi_netrimise=1;
    }

    Comenzi.back().adauga_pozitie(P);

    

}

float Masa::total_table()
{
    float total=0.00;
    for(auto i:Comenzi)
    {
        total=total+i.calculeaza_total_comanda();
    }

    return total;

}

void Masa::afiseaza_ultima_comanda(){
    if(Comenzi.empty())
    {
        cout<<"\nMasa nu are nicio comanda";
        return;
    }
    Comenzi.back().afiseaza_comanda();

}