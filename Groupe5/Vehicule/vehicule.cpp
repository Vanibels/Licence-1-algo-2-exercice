#include "Vehicule.h"

int main() {
    // Création des objets 
    Voiture v("Toyota", 220, 4, 5);
    Camion c("Mercedes", 140, 6, 20);
    Avion a("Boeing", 900, 12000, 2);
    Helicopere h("Airbus", 300, 5000, 4);

    cout << "--- Caracteristiques des vehicules ---" << endl << endl;

    // Affichage
    v.afficher();
    c.afficher();
    a.afficher();
    h.afficher();

    return 0;
}