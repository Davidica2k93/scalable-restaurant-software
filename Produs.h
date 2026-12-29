#pragma once
#include <iostream>
#include <string>
#include <exception>
#include <vector>
#include <fstream>

using namespace std;

class Produs
{
    int id=-1;
    string name;
    string category;
    float price;
    bool disponibility;

    public:

    //nu avem niciun fel de vector deci se asigura toti constructorii default
    Produs()=default;
    Produs(int id,string nume,string category,float pret,bool disponibilitate):id(id),name(nume),category(category),price(pret),disponibility(disponibilitate){};
    
    //am adaugat const

    string get_name()const{return name;};
    int get_ID()const{return id;};
    float get_price()const{return price;};
    string get_category(){return category;};

    friend ostream& operator<<(ostream &out,const Produs& P);




};