#ifndef FIGURE_H
#define FIGURE_H
#include <string>
using namespace std;

typedef  enum {courte, longue} t_desc;

class Figure {
    protected:
        double x, y, z;
    public:
        Figure();
     Figure(double x=0, double y=0, double z=0) : x(x), y(y), z(z) {}
     virtual string description (t_desc type) const {
         return  " ";
     };
     virtual string toString () const;
};

class Triangle : public Figure {
    protected:
        double hauteur, base;
    public:
      Triangle(double base=0, double hauteur=0, double x=0, double y=0): Figure(x, y, 0), hauteur(hauteur), base(base) {}
      string description () const;
     string toString () const;
};

class Carree : public Figure {
protected:
    double largeur;
public:
    Carree();
    Carree(double largeur=0, double x=0, double y=0): Figure(x, y, 0), largeur(largeur) {}
    string description () const;
    string toString () const;
};

#endif