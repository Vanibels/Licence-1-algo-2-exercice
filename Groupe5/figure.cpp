#include <iostream>
#include <fstream>
#include <list>
#include <string>
#include "figure.h"
using namespace std;

int main() {
    
    Triangle triangle(5, 8);
    Carre carre(4);
    Rectangle rectangle(5, 4);
    Cercle cercle(2);
    Cube cube(6);
    Parallelepipede parallelepipede(5, 4, 3);
    Sphere sphere(3);

   
    list<Figure*> liste;
    liste.push_back(&triangle);
    liste.push_back(&carre);
    liste.push_back(&rectangle);
    liste.push_back(&cercle);
    liste.push_back(&cube);
    liste.push_back(&parallelepipede);
    liste.push_back(&sphere);

    
    cout << "--- Affichage des figures ---" << endl;
    for (list<Figure*>::iterator it = liste.begin(); it != liste.end(); ++it) {
        Figure* fig = *it;
        cout << "Type: " << fig->toString() << endl;
        cout << "Aire: " << fig->aire() << " | Volume: " << fig->volume() << endl;
        cout << "---------------------------" << endl;
    }

   
    
    ofstream fichierSortie("Figures.txt");
    if (fichierSortie.is_open()) {
        for (list<Figure*>::iterator it = liste.begin(); it != liste.end(); ++it) {
            Figure* fig = *it;
            
            fichierSortie << fig->toString() << " " << fig->aire() << " " << fig->volume() << endl;
        }
        fichierSortie.close();
        cout << "Fichier sauvegarde avec succes." << endl;
    }

    
    cout << "\n--- Lecture depuis le fichier ---" << endl;
    ifstream fichierEntree("Figures.txt");
    string nomFigure;
    double aireLue, volumeLu;

    while (fichierEntree >> nomFigure >> aireLue >> volumeLu) {
        cout << "Figure lue: " << nomFigure << " (Aire: " << aireLue << ")" << endl;
        
        
        if (nomFigure == "Triangle") {
            cout << "-> C'est un triangle !" << endl;
        }
    }
    fichierEntree.close();

    return 0;
}