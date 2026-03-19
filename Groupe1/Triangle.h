//
// Created by miaab on 19/03/2026.
//

#ifndef TP_PLYMORPHISME_TRIANGLE_H
#define TP_PLYMORPHISME_TRIANGLE_H
#include "Figure.h"
#include <string>
#include <cmath>

using namespace std;

class Triangle : public Figure
{
protected:
    double base, hauteur;//lespropriétésspécifiquesd’unTriangle
public:
    Triangle(double base,double hauteur,double x=0, double y=0)
    :Figure(x, y,0),base(base),hauteur(hauteur){}
    ~Triangle() {}
    string description() const; //redéfinitionpourunTriangle
    string toString()const;//redéfinitionpourunTriangle
};


#endif //TP_PLYMORPHISME_TRIANGLE_H