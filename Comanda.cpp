#include "Comanda.h"

using namespace std;

const char* const GREEN = "\033[32m";
const char* const RESET = "\033[0m";
const char* const RED  = "\033[31m";


void Comanda::adauga_pozitie(Pozitie & P)
{
    int ok=0,cnt=0;
    for(auto i:pozitii){
        if(P.get_nume_produs()==i.get_nume_produs())
        {
            if(P.get_observatie()==i.get_observatie())
            {
                ok=1;
                break;
            }
        }
        cnt++;
    }
    if(ok)pozitii[cnt].increase_quantity(P.get_cantitate());

    else pozitii.push_back(P);
       
}

float Comanda::calculeaza_total_comanda()
{
    float val=0.00;
    for(auto i:pozitii)val=val+i.get_pret();

    return val;
}

void Comanda::afiseaza_comanda()
{
    cout<<"\n\nID COMANDA:"<<ID<<'\n';
    int cnt=1;
    for(auto i:pozitii)
    {
        cout<<i;
    }
    
    cout<<"\n\nPRET COMANDA:"<<GREEN<<calculeaza_total_comanda()<<"$"<<RESET;

    if(stare=="netrimisa")cout<<RED<<"\n\n"<<stare<<RESET;

    else cout<<GREEN<<"\n\n"<<stare<<RESET;

    cout<<endl;

}

