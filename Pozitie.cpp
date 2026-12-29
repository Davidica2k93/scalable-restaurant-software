#include "Pozitie.h"

using namespace std;

Pozitie::Pozitie(const Produs &item,int cantitate,string observatie):item(&item){

    if(cantitate<=0)throw runtime_error("QUANTITY CAN'T be < 0");
    
    this->cantitate=cantitate;
    //calc si un pret pentru a afisa
    pret=cantitate*(this->item->get_price());

    if(observatie.empty())this->observatie="none";
    else this->observatie=observatie;
    
}


ostream& operator<<(ostream&out,Pozitie &P)
{
    out<<"\n"<<P.get_nume_produs()<<"..."<<P.cantitate<<"buc";

    if(!P.observatie.empty())
    out<<"... '"<<P.observatie<<"'";

    out<<"............... "<<P.pret<<"$";
    return out;

}