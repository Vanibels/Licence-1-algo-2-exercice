#include <iostream>
#include <string>
#include <sstream>
using namespace std;

#include "geometry.h"

string Figure::toString() const
{
    ostringstream oss;
    oss << " x=" << x << ", y=" << y << ", z=" << z;
    return oss.str();
}
// Redéfinition de description()
string Triangle::description() const {
    return" Triangle";
}
string Triangle::toString() const
{
    ostringstream oss;
    oss <<"base="<< base << ", hauteur=" << hauteur;
    return Figure::toString() + " " + oss.str();
};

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
    Triangle triangle(1, 2, 3, 5);
    Carree carree(1, 2, 3);
    cout<<"Je suis un"<<triangle.description()<<endl;
    cout<<"Mes attributs sont :"<<""<<triangle.toString()<<endl;
    cout<<"Je suis un"<<carree.description()<<endl;
    cout<<"Mes attributs sont :"<<""<<carree.toString()<<endl;
    cout<<endl;
    return 0;
}