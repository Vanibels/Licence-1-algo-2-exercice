#ifndef CARRE_H


#include"Figure.h"

using namespace std;

class Carre:public Figure
{
protected:
    double largeur; //unepropriétéspécifiqueauxcarrés
public:
    Carre(double largeur,double x=0, double y=0)
    :Figure(x, y,0),largeur(largeur){}
    ~Carre(){}
    string description() const; //redéfinitionpourunCarre
    string toString()const;//redéfinitionpourunCarre
};
#endif
