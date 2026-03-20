#include <iostream>
using namespace std;

class Figure {
public:
    virtual float aire() = 0;
    virtual float perimetre() = 0;
    virtual void afficher() = 0;
    virtual ~Figure() {}
};

// Classe Carré
class Carre : public Figure {
private:
    float cote;

public:
    Carre(float c) {
        cote = c;
    }

    float aire() override {
        return cote * cote;
    }

    float perimetre() override {
        return 4 * cote;
    }

    void afficher() override {
        cout << "Carre :" << endl;
        cout << "Aire = " << aire() << endl;
        cout << "Perimetre = " << perimetre() << endl;
        cout << "------------------" << endl;
    }
};

// Classe Triangle
class Triangle : public Figure {
private:
    float a, b, c;
    float base, hauteur;

public:
    Triangle(float a, float b, float c, float base, float h) {
        this->a = a;
        this->b = b;
        this->c = c;
        this->base = base;
        this->hauteur = h;
    }

    float aire() override {
        return (base * hauteur) / 2;
    }

    float perimetre() override {
        return a + b + c;
    }

    void afficher() override {
        cout << "Triangle :" << endl;
        cout << "Aire = " << aire() << endl;
        cout << "Perimetre = " << perimetre() << endl;
        cout << "------------------" << endl;
    }
};


int main() {
    Figure* f1;
    Figure* f2;

    Carre c(4);
    Triangle t(3, 4, 5, 5, 3);

    f1 = &c;
    f2 = &t;

    f1->afficher();
    f2->afficher();

    return 0;
}