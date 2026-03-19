#include "figure.h"
#include <string>
#include <iostream>
#include <sstream>

#define T_PERIMETRE(b,h) (sqrt((b) * (b) + (h) * (h)) + (b) + (h))
#define T_AIRE(b,h) (((b) * (h))/2.0)
#define C_PERIMETRE(l) ((l)*4)
#define C_AIRE(l) ((l)*(l))
#define CB_PERIMETRE(l) (12.0 * (l))
#define CB_AIRE(l) (6.0 * ((l)*(l)))
#define R_PERIMETRE(lg, la) (2.0* ((lg)+(la)))
#define R_AIRE(lg, la) ((lg)*(la))
void getOs() {
    #ifdef WIN32
        std::cout << "Windows";
        return;
    #endif
    std::cout << "Linux";
}

int main() {
    //getOs();
    fig::Triangle tri(4,5,6,9);
    fig::Rectangle rec(4,4,9,6);

    std::cout << tri.aire() << std::endl;
    std::cout << tri.description(courte) <<std::endl;
    std::cout << tri.description(longue);

}

double fig::Triangle::perimetre() { return T_PERIMETRE(base,hauteur); }
double fig::Triangle::aire(){ return T_AIRE(base, hauteur); }

double fig::Carre::perimetre() { return C_PERIMETRE(largeur); }
double fig::Carre::aire()  { return largeur * largeur; }

double fig::Cube::perimetre() {return CB_PERIMETRE(largeur);}
double fig::Cube::air() {return CB_AIRE(largeur);}

double fig::Rectangle::perimetre(){return R_PERIMETRE(longueur,largeur);}
double fig::Rectangle::air(){return R_AIRE(longueur,largeur);}

std::string fig::Figure::toString(){
    std::ostringstream oss;
    oss << x << " " << y << " " << z;
    return oss.str();
}

std::string fig::Triangle::description(t_desc type){
    std::string desc;
    if(type == courte){
        desc = "Triangle";
    } else if(type == longue){
        std::ostringstream oss;
        desc = Figure::description(type) + " <|- Triangle\n";
        desc += "{\n";
        desc += "\tx = "; oss << x; desc += oss.str() + "\n";
        desc += "\ty = "; oss.str(""); oss << y; desc += oss.str() + "\n";
        desc += "\tz = "; oss.str(""); oss << z; desc += oss.str() + "\n";
        desc += "\tbase = "; oss.str(""); oss << base; desc += oss.str() + "\n";
        desc += "\thauteur = "; oss.str(""); oss << hauteur; desc += oss.str() + "\n";
        desc += "}\n";
    } else {desc = "";}
    return desc;
}
std::string fig::Triangle::toString(){
    std::ostringstream oss;
    oss << base << " " << hauteur;
    return Figure::toString() + " " + oss.str();
}

std::string fig::Carre::description(t_desc type){
    std::string desc;
    if(type == courte) {
        desc = "Carré";
    } else if(type == longue) {
        std::ostringstream oss;
        desc = Figure::description(type) + " <|- Carre\n";
        desc += "{\n";
        desc += "\tx = "; oss << x; desc += oss.str() + "\n";
        desc += "\ty = "; oss.str(""); oss << y; desc += oss.str() + "\n";
        desc += "\tz = "; oss.str(""); oss << z; desc += oss.str() + "\n";
        desc += "\tlargeur = "; oss.str(""); oss << largeur; desc += oss.str() + "\n";
        desc += "}\n";
    } else {
        desc = "";
    }
    return desc;
}
std::string fig::Carre::toString() {
    std::ostringstream oss;
    oss << largeur;
    return Figure::toString() + " " + oss.str();
}

std::string fig::Cube::toString() { 
    std::ostringstream oss;
    oss << largeur;
    return fig::Carre::toString() + " " + oss.str();
}
std::string fig::Cube::description(t_desc type) {
    std::string desc;
    if (type == courte) {
        desc = "Cube";
    } else if (type == longue) {
        desc = Carre::description(type) + " <|- Cube";
    } else {
        desc = " ";
    }
    return desc;
}

std::string fig::Cercle::toString() {
    std::ostringstream oss;
    oss << rayon;
    return fig::Figure::toString() + " " + oss.str();
}
std::string fig::Cercle::description(t_desc type) {
    std::string desc;
    if (type == courte) {
        desc = "Cercle";
    } else if (type == longue) {
        desc = Figure::description(type) + " <|- Cercle";
        desc += "\n rayon : ";
        desc += rayon;
    } else {
        desc = " ";
    }
    return desc;
}

std::string fig::Rectangle::toString() {
    std::ostringstream oss;
    oss << "longeur : " << longueur;
    return fig::Carre::toString() + " " + oss.str();
}
std::string fig::Rectangle::description(t_desc type) {
    std::string desc;
    if (type == courte) {
        desc = "Rectangle";
    } else if (type == longue) {
        desc = Carre::description(type) + " <|- Rectangle";
        desc += "\n{";
        desc += "\n \t longeur : ";
        desc += longueur;
        desc += "\n }";
    } else {
        desc = " ";
    }
    return desc;
}