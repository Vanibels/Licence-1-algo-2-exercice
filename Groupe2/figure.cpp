#include "figure.h"
#include <string>
#include <iostream>
#include <sstream>

using namespace std;

int main() {
    Triangle triangle(5,6,9,3);
    cout << triangle.description(courte) << endl;
    cout << triangle.toString() << endl;
    Rectangle rectangle(4,6,3,5);
    cout << rectangle.description(longue) << endl;
    cout << rectangle.toString() << endl;
}

std::string Figure::toString(){
    std::ostringstream oss;
    oss << x << " " << y << " " << z;
    return oss.str();
}

std::string Triangle::description(t_desc type){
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
std::string Triangle::toString(){
    std::ostringstream oss;
    oss << base << " " << hauteur;
    return Figure::toString() + " " + oss.str();
}

std::string Carre::description(t_desc type){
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
std::string Carre::toString() {
    std::ostringstream oss;
    oss << largeur;
    return Figure::toString() + " " + oss.str();
}

std::string Cube::toString() {
    std::ostringstream oss;
    oss << largeur;
    return Carre::toString() + " " + oss.str();
}
std::string Cube::description(t_desc type) {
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

std::string Rectangle::toString() {
    std::ostringstream oss;
    oss << "longeur : " << longueur;
    return Carre::toString() + " " + oss.str();
}
std::string Rectangle::description(t_desc type) {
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