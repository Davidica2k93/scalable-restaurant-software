#include "meniu.h"

const char* const ROSU  = "\033[31m";
const char* const RESET = "\033[0m";
const char* const BOLD  = "\033[1m";
using namespace std;

const Produs Meniu::Parseaza_linie(const string &line,int cnt)
{
    stringstream sline(line);

    string id,name,category,price,disponibility;

    if(!getline(sline,id,',') || !getline(sline,name,',') || !getline(sline,category,',') || !getline(sline,price,',')|| !getline(sline,disponibility,',')){

        throw runtime_error("\nLinia "+to_string(cnt)+" este incompleta");
    }

    

    if(stof(price)<0)throw runtime_error("\nPretul nu poate fii negativ. Produsul '"+name+"' nu poate fii adaugat");

    for(auto i:catalog)
    {
        if(name==i.get_name())
        throw runtime_error("\nProdusul este un duplicat ,nu se poate adauga '"+name+"' in meniu");

        if(stoi(id) == i.get_ID())
        throw runtime_error("\nExista deja ID-ul:"+id+" ,nu se poate adauga produsul '"+name+"' in meniu");

    }

    //de scos mai tarziu

    cout<<"\n disponibiliatate:"<<disponibility<<" "<<disponibility.compare("true");
    if(disponibility.back()=='\r')cout<<" +terminatorul r nu a fost scos";
    //-------------------------
    
    return Produs(stoi(id),name,category,stof(price)/100.00, disponibility=="true");


}

void Meniu::adauga_produs(const Produs &P)
{
    catalog.push_back(P);
}

void Meniu::Incarca_meniu(const string &fis)
{
    ifstream fin(fis);

    if(!fin)throw runtime_error(string(ROSU)+"\nNu s-a putut deschide fisierul"+string(RESET));

    string linie;
    int cnt=1;

    //getline citeste pana la \n dar mai exista un \r pe care-l soti
    
    while(getline(fin,linie))
    {
        try{
            // if(linie.back()=='\r')linie.pop_back();

            linie.erase(linie.find_last_not_of(" \r\t") + 1);

            adauga_produs(Parseaza_linie(linie,cnt));
        }catch(const exception &e)
        {
            cout<<ROSU<<e.what()<<RESET;
        }
        
        cnt++;
        
    }

}

void Meniu::afiseaza_meniu(){

    vector<string>categorii={"starter","main","desert","drink"};
    int cnt=0;

    for(cnt=0;cnt<categorii.size();cnt++){
        cout<<BOLD<<"\n\n==="<<categorii[cnt]<<"==="<<RESET;
            for(auto i:catalog){
       
            if(i.get_category()==categorii[cnt])
            cout<<i;
        }
    }
    

}

//ultimele modificari

const Produs& Meniu::validate_ID(const int id)
{
    for(const auto &i:catalog)
    {
        if(id==i.get_ID())return i;
    }

    throw runtime_error( string(ROSU)+"In meniul nostru nu exista acest produs"+ string(RESET));

}
