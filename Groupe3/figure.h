#include <string>
#include <sstream>
#include <math.h>
#include <iostream>


// WIN32 _APPLE_ _linux_

#ifndef FIGURE_H
#define FIGURE_H

typedef enum {courte, longue} t_desc;

namespace fig{
    class Figure{
        protected:
            double x, y, z; 
        public:
            Figure(double x = 0, double y = 0, double z = 0) : x(x), y(y), z(z) {}
            virtual ~Figure() {}
            virtual double perimetre() { return 0; }
            virtual double aire() { return 0; }
            virtual double volume() { return 0; }
            virtual std::string description(t_desc type) { return "Figure"; }
            virtual std::string toString();
    };
    class Triangle : public Figure{
        protected:
            double base, hauteur;
        public:
            Triangle(double base, double hauteur, double x = 0, double y = 0) : Figure(x, y, 0), base(base), hauteur(hauteur) {}
            ~Triangle() {}
            double perimetre() override;
            double aire();
            std::string description(t_desc type) override;
            std::string toString() override;
    };
    class Carre : public Figure{
    protected:
        double largeur;
    public:
        Carre(double largeur, double x = 0, double y = 0): Figure(x, y, 0), largeur(largeur) {}
        ~Carre() {}
        double perimetre() override;
        double aire();
        std::string description(t_desc type) override;
        std::string toString() override;
    };
    class Cube : public Carre {
        public:
            Cube(double largeur, double x = 0, double y = 0) : Carre(largeur,x,y) {}
            ~Cube() {}
            double perimetre() override;
            double air();
            std::string description(t_desc type) override;
            std::string toString() override;
    };
    class Rectangle : public Carre {
        protected:
            double longueur;
        public:
            Rectangle(double l ,double largeur, double x = 0, double y = 0) : Carre(largeur,x,y), longueur(l) {};
            ~Rectangle() {}
            double perimetre() override;
            double air();
            std::string description(t_desc type) override;
            std::string toString() override;
    };
    class Cercle : public Figure {
        private:
            double rayon;
        public:
            Cercle(double r, double x = 0, double y = 0) : Figure(x,y), rayon(r) {}
            ~Cercle() {};
            std::string description(t_desc type) override;
            std::string toString() override;
    };
}
#endif