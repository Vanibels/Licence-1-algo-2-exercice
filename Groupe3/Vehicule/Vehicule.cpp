#include <iostream>
#include <string>
#include "Vehicule.h"

using namespace std;
int main() {
    Voiture v("Toyota", 220, 4, 5);
    v.afficher();
    Camion c("Renauld", 140, 6, 20);
    c.afficher();
    Avion a("Boeing", 900, 12000,2);
    a.afficher();
    Helicoptere h("Airbus",300, 5000,4);
    h.afficher();
}

string Vehicule::getMarque() const{
    return string(marque);
}

double Vehicule::getMaxVelocity() const{
    return double(vitesseMax);
}

void Vehicule::setMaxVelocity(double v) {
    this->vitesseMax = v;
    return;
}

void Vehicule::afficher() const {
    cout << "Ce vehicule est de la marque " << marque << " ,a pour vitesse maximal " << vitesseMax << " km/h, ";
    return;
}
void VehiculeTerrestre::afficher() const{
    Vehicule::afficher();
    cout << "a " << nbRoues << " roues";
    return;
}

void Voiture::afficher() const {
    VehiculeTerrestre::afficher();
    cout << " et a " << nbPortes << " portes" << endl;
    return;
}

void Camion::afficher() const {
    VehiculeTerrestre::afficher();
    cout << " et peut porter un maximum de " << chargeMax << " tonnes" << endl;
    return;
}

void VehiculeAerien::afficher() const {
    Vehicule::afficher();
    cout << "il peut voler jusqu'a " << altitudeMax << " pied de hauteur";
}

void Avion::afficher() const {
    VehiculeAerien::afficher();
    cout << " et possede " << nbMoteurs << " moteurs" << endl;
    return;
}

void Helicoptere::afficher() const {
    VehiculeAerien::afficher();
    cout << " et dispose de " << nbHelices << " helices" << endl;
    return;
}