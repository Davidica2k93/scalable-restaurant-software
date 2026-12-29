#include "Restaurant.h"

using namespace std;


Restaurant::Restaurant()
{
    for(int i=0;i<nr_tables;i++)
    {
        mese.push_back(Masa(i+1,0));
    }

}

void Restaurant::afiseaza_mese()
{
    for(auto i:mese)
    {
        cout<<i;
    }

}