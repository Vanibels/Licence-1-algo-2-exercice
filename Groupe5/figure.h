

#include <iostream>
#include <string>
#include <cmath>

using namespace std;


class Figure {
public:
    virtual ~Figure() {}
    virtual double perimetre() = 0;
    virtual double aire() = 0;
    virtual double volume() { return 0; } 
    virtual string description(string type) = 0;
    virtual string toString() = 0;
};


class Triangle : public Figure {
    double base, hauteur;
public:
    Triangle(double b, double h) : base(b), hauteur(h) {}
    double perimetre() override { return 0; } 
    double aire() override { return (base * hauteur) / 2; }
    string description(string t) override { return "Triangle"; }
    string toString() override { return "Triangle"; }
};

class Carre : public Figure {
    double largeur;
public:
    Carre(double l) : largeur(l) {}
    double perimetre() override { return 4 * largeur; }
    double aire() override { return largeur * largeur; }
    string description(string t) override { return "Carre"; }
    string toString() override { return "Carre"; }
};

class Rectangle : public Figure {
    double largeur, longueur;
public:
    Rectangle(double l, double L) : largeur(l), longueur(L) {}
    double perimetre() override { return 2 * (largeur + longueur); }
    double aire() override { return largeur * longueur; }
    string description(string t) override { return "Rectangle"; }
    string toString() override { return "Rectangle"; }
};

class Cercle : public Figure {
    double rayon;
public:
    Cercle(double r) : rayon(r) {}
    double perimetre() override { return 2 * M_PI * rayon; }
    double aire() override { return M_PI * rayon * rayon; }
    string description(string t) override { return "Cercle"; }
    string toString() override { return "Cercle"; }
};



class Cube : public Figure {
    double largeur;
public:
    Cube(double c) : largeur(c) {}
    double perimetre() override { return 12 * largeur; }
    double aire() override { return 6 * (largeur * largeur); }
    double volume() override { return largeur * largeur * largeur; }
    string description(string t) override { return "Cube"; }
    string toString() override { return "Cube"; }
};

class Parallelepipede : public Figure {
    double l, L, h;
public:
    Parallelepipede(double l, double L, double h) : l(l), L(L), h(h) {}
    double perimetre() override { return 4 * (l + L + h); }
    double aire() override { return 2 * (l*L + l*h + L*h); }
    double volume() override { return l * L * h; }
    string description(string t) override { return "Parallelepipede"; }
    string toString() override { return "Parallelepipede"; }
};

class Sphere : public Figure {
    double rayon;
public:
    Sphere(double r) : rayon(r) {}
    double perimetre() override { return 0; }
    double aire() override { return 4 * M_PI * (rayon * rayon); }
    double volume() override { return (4.0/3.0) * M_PI * pow(rayon, 3); }
    string description(string t) override { return "Sphere"; }
    string toString() override { return "Sphere"; }
};

