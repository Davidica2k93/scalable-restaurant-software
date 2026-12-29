#include "Produs.h"


using namespace std;

const char* const GREEN = "\033[32m";
const char* const RESET = "\033[0m";
const char* const RED  = "\033[31m";

ostream& operator<<(ostream &out,const Produs &P)
{
    out<<"\n\nID: "<<P.id<<"\nPreparat: "<<P.name<<"\nCategorie: "<<P.category<<"\nPret: ";

    printf("%.2f$",P.price);
    

    if(P.disponibility)
    out<<"\n\n"<<GREEN<<"DISPONIBIL"<<RESET;
    
    else {
        out<<"\n\n"<<RED<<"INDISPONIBIL"<<RESET;
    }

    return out;

}
