
#include <iostream>
#include <string>

using namespace std;

// --- Exercice 1 : Classe de base ---
class Vehicule {
protected:
    string marque;
    int vitesseMax;
public:
    Vehicule(string m, int v) : marque(m), vitesseMax(v) {}
    virtual void afficher() {
        cout << "Marque : " << marque << " | Vitesse Max : " << vitesseMax << " km/h";
    }
    
    string getMarque() { return marque; }
    void setMarque(string m) { marque = m; }
};

// --- Exercice 2 : Classe VehiculeTerrestre ---
class VehiculeTerrestre : public Vehicule {
protected:
    int nbRoues;
public:
    VehiculeTerrestre(string m, int v, int r) : Vehicule(m, v), nbRoues(r) {}
    void afficher() override {
        Vehicule::afficher();
        cout << " | Roues : " << nbRoues;
    }
};

// --- Exercice 3 : Classe Voiture ---
class Voiture : public VehiculeTerrestre {
    int nbPortes;
public:
    Voiture(string m, int v, int r, int p) : VehiculeTerrestre(m, v, r), nbPortes(p) {}
    void afficher() override {
        cout << "[Voiture] ";
        VehiculeTerrestre::afficher();
        cout << " | Portes : " << nbPortes << endl;
    }
};

// --- Exercice 4 : Classe Camion ---
class Camion : public VehiculeTerrestre {
    double chargeMax;
public:
    Camion(string m, int v, int r, double c) : VehiculeTerrestre(m, v, r), chargeMax(c) {}
    void afficher() override {
        cout << "[Camion]  ";
        VehiculeTerrestre::afficher();
        cout << " | Charge Max : " << chargeMax << " tonnes" << endl;
    }
};

// --- Exercice 5 : Classe VehiculeAerien ---
class VehiculeAerien : public Vehicule {
protected:
    int altitudeMax;
public:
    VehiculeAerien(string m, int v, int alt) : Vehicule(m, v), altitudeMax(alt) {}
    void afficher() override {
        Vehicule::afficher();
        cout << " | Altitude Max : " << altitudeMax << " m";
    }
};

// --- Exercice 6 : Classe Avion ---
class Avion : public VehiculeAerien {
    int nbMoteurs;
public:
    Avion(string m, int v, int alt, int mot) : VehiculeAerien(m, v, alt), nbMoteurs(mot) {}
    void afficher() override {
        cout << "[Avion]   ";
        VehiculeAerien::afficher();
        cout << " | Moteurs : " << nbMoteurs << endl;
    }
};

// --- Exercice 7 : Classe Helicopere ---
class Helicopere : public VehiculeAerien {
    int nbHelices;
public:
    Helicopere(string m, int v, int alt, int hel) : VehiculeAerien(m, v, alt), nbHelices(hel) {}
    void afficher() override {
        cout << "[Heli]    ";
        VehiculeAerien::afficher();
        cout << " | Helices : " << nbHelices << endl;
    }
};

