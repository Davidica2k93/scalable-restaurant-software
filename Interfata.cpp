#include "interfata.h"
#include <cstdlib> //pt consola

const char* const GREEN = "\033[32m";
const char* const RESET = "\033[0m";
const char* const RED  = "\033[31m";
const char* const BOLD  = "\033[1m";

using namespace std;

void Interfata::command_open_table(stringstream &ss)
{
    int id;
    ss>>id;

    if(restaurant.get_table(id).get_stare_masa()==0)
    restaurant.open_table(id);
    else throw runtime_error("Masa este deja ocupata, alege alta masa");

    cout<<"\nMASA CU ID="<<id<<" a fost"<<GREEN<<" DESCHISA"<<RESET;

}

void Interfata::command_show_table(stringstream &ss)
{
    int id_masa;
    ss>>id_masa;

    if(restaurant.get_nr_tables()<id_masa || id_masa<=0)throw runtime_error("Masa pe care doriti sa o afisati nu exista (ID must be >0 and <"+id_masa+')');

    else
    {   
       cout<<restaurant.get_table(id_masa)<<endl;
       restaurant.get_table(id_masa).afiseaza_ultima_comanda();

       cout<<"\n\nTOTALUL MESEI:"<<GREEN<<restaurant.get_table(id_masa).total_table()<<RESET;


    }
    

}

void Interfata::command_add_item(stringstream &ss)
{
    int id_masa,id_produs,cantitate;
    string obs;
    ss>>id_masa>>id_produs>>cantitate;

    getline(ss>>ws,obs);//sa nu ia si spatiul de dupa cantitate

    if(id_masa>restaurant.get_nr_tables()||id_masa<=0)throw runtime_error("Masa nu exista (Table ID must be >0 and <"+ to_string(restaurant.get_nr_tables())+")");

    Pozitie poz1(meniu.validate_ID(id_produs),cantitate,obs);

    restaurant.get_table(id_masa).add_to_order(poz1);

    cout<<GREEN<<"PRODUCT WITH ID:"<<id_produs<<" ADDED"<<RESET;

}

int Interfata::analizeaza_request(const string& line)
{

    int ok=0;
    stringstream s(line);

    string comanda;
    s>>comanda;
    
    if(comanda=="list-menu")    
    {   
        ok=1;
        cout<<BOLD<<"\n======MENU======\n"<<RESET;
        meniu.afiseaza_meniu();
        
    }

    if(comanda=="list-tables")
    {
        ok=1;
        restaurant.afiseaza_mese();
    }

    if(comanda=="open-table")
    {
        ok=1;
        command_open_table(s);

    }

    if(comanda=="show-table")
    {   
        ok=1;
        command_show_table(s);
    }

    if(comanda=="add-item")
    {   
        ok=1;
        command_add_item(s);
    
    }
    if(comanda=="clear")
    {   
        ok=1;
        system("clear");
    }

    

    if(ok==0)throw runtime_error("comanda pe care ati introdus-o este scrisa gresit sau nu exista. Incercati din nou");

    return 0;
}

