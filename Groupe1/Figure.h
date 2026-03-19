//
// Created by miaab
#ifndef TP_PLYMORPHISME_FIGURE_H
#define TP_PLYMORPHISME_FIGURE_H

#include <string>
using namespace std;

class Figure
{
protected:
    double x, y, z;
public:
    Figure(double x=0, double y=0, double z=0):x(x),y(y),z(z){}
    ~Figure(){}
    virtual string description() const;
    virtual string toString()const;//lavaleursdesattributssousformedestring
};


#endif //TP_PLYMORPHISME_FIGURE_H