#include <iostream>
#include <string>
#include <sstream>
using namespace std;

#include "carre.h"

string Figure::toString() const
{
    ostringstream oss;
    oss << " x=" << x << ", y=" << y << ", z=" << z;
    return oss.str();
}
string Carree::description() const
{
    return" Carree";
}
string Carree::toString() const {
    ostringstream oss;
    oss<<", largeur="<<largeur;
    return Figure::toString()+" "+oss.str();
}

int main() {
   
    Carree carree(8, 21, 30);
       cout<<"Je suis un"<<carree.description()<<endl;
    cout<<"Mes attributs sont :"<<""<<carree.toString()<<endl;
    cout<<endl;
    return 0;
}