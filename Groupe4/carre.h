#ifndef FIGURE_H
#define FIGURE_H
#include <string>
using namespace std;


class Figure {
    protected:
        double x, y, z;
    public:
    
     Figure(double x=0, double y=0, double z=0) : x(x), y(y), z(z) {}
     virtual string description () const {
         return  " ";
     };
     virtual string toString () const;
};



class Carree : public Figure {
protected:
    double largeur;
public:
    Carree(double largeur=0, double x=0, double y=0): Figure(x, y, 0), largeur(largeur) {}
    string description () const;
    string toString () const;
};

#endif
