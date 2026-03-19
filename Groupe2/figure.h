#include <string>
#include <sstream>
#include <iostream>


typedef enum {courte, longue} t_desc;
class Figure{
    protected:
        double x, y, z; 
    public:
        Figure(double x = 0, double y = 0, double z = 0) {this->x = x; this->y =y; this->z = z;}
        virtual std::string description(t_desc type) { return "Figure"; }
        virtual std::string toString();
};
class Triangle : public Figure{
    protected:
        double base, hauteur;
    public:
        Triangle(double base, double hauteur, double x = 0, double y = 0) : Figure(x, y, 0) { this->base = base; this->hauteur = hauteur;}
        std::string description(t_desc type) override;
        std::string toString() override;
};
class Carre : public Figure{
protected:
    double largeur;
public:
    Carre(double largeur, double x = 0, double y = 0): Figure(x, y, 0) {this->largeur = largeur;}
    std::string description(t_desc type) override;
    std::string toString() override;
};
class Cube : public Carre {
    public:
        Cube(double largeur, double x = 0, double y = 0) : Carre(largeur,x,y) {}
        std::string description(t_desc type) override;
        std::string toString() override;
};
class Rectangle : public Carre {
    protected:
        double longueur;
    public:
        Rectangle(double longueur ,double largeur, double x = 0, double y = 0) : Carre(largeur,x,y) {this->longueur = longueur;}
        std::string description(t_desc type) override;
        std::string toString() override;
};