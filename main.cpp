#include <iostream>
#include <string>
#include <exception>
#include <vector>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include "Produs.h"
#include "meniu.h"
#include "Restaurant.h"
#include "Interfata.h"

using namespace std;
const char* const GREEN = "\033[32m";
const char* const RESET = "\033[0m";
const char* const RED  = "\033[31m";

int main()
{

    //citirea meniului la prima rulare a codului

    Meniu menu;
    

    try{
        menu.Incarca_meniu("menu.txt");
    }catch(const exception &e)
    {
        cout<<RED<<e.what()<<RESET;
    }

    
    menu.afiseaza_meniu();
    cout<<endl;

    //---------------------------------------

    Restaurant restaurant;

    restaurant.afiseaza_mese();
    cout<<endl;

    int optiune;
    cout<<"\nCe masa doriti sa deschideti -> ";
    cin>>optiune;

    restaurant.open_table(optiune);
    
    cout<<restaurant.get_table(optiune)<<endl;


    //-------------------------------

    //dd-item <id-masă> <id-produs> <cantitate> [detalii] 

    //vreau sa adaug 3 pozitii cu 3 observatii

// add-item 10 1 1 cu maia
// add-item 10 2 2 Fără măsline 
// add-item 10 4 2 Fără gheață 

int id1=1,id2=2,id3=3;
try{
    Pozitie poz1(menu.validate_ID(id1),1,"fara masline");
    restaurant.get_table(optiune).add_to_order(poz1);
}catch(const exception &e){
    cout<<e.what();
}

try{
    Pozitie poz2(menu.validate_ID(id2),2,"merge?");
    restaurant.get_table(optiune).add_to_order(poz2);
}catch(const exception &e){
    cout<<e.what();
}

try{
    Pozitie poz3(menu.validate_ID(id1),1,"fara masl");
    restaurant.get_table(optiune).add_to_order(poz3);
}catch(const exception &e){
    cout<<e.what();
}



//show_table()
//adaug acum si o functie care sa calculeze pretul pentru fiecare pozitie in parte respectiv pentru intreaga comanda.

restaurant.get_table(optiune).Comenzi.back().afiseaza_comanda();


// ----------------------CONSOLA-------------



string request;
Interfata Consola(menu,restaurant);
system("clear");

while(1)
{   
    cout<<GREEN<<"-->"<<RESET;
    getline(cin,request);
    if(request.empty()) continue;
    
    try{

        Consola.analizeaza_request(request);

    }catch(const exception &e)
    {
        cout<<"\n\n"<<RED<<e.what()<<RESET;
    };

    cout<<"\n\n";
}



    
    return 0;
 
}

