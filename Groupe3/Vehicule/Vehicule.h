#include <string>

using namespace std;
class Vehicule {
    private:
        std::string marque;
        double vitesseMax;
    protected:
        void afficher() const;
    public:
        Vehicule(std::string m, double v) : marque(m), vitesseMax(v) {}
        string getMarque() const;
        double getMaxVelocity() const;
        void setMaxVelocity(double v);
};

class VehiculeTerrestre : public Vehicule {
    private:
        int nbRoues;
    public:
        VehiculeTerrestre(std::string m, double v, int nbRoues) : Vehicule(m, v), nbRoues(nbRoues) {}
        void afficher() const;
};

class VehiculeAerien : public Vehicule {
    private:
        float altitudeMax;
    public:
        VehiculeAerien(std::string m, double v, float alMx) : Vehicule(m,v), altitudeMax(alMx) {}
        void afficher() const;

};

class Voiture : public VehiculeTerrestre {
    private:
        int nbPortes;
    public:
        Voiture(std::string m, double v, int nbR, int nbP) : VehiculeTerrestre(m, v, nbR), nbPortes(nbP) {}
        void afficher() const;

};

class Camion : public VehiculeTerrestre {
    private:
        double chargeMax;
    public:
        Camion(std::string m, double v, int nbR, double cM) : VehiculeTerrestre(m, v, nbR), chargeMax(cM) {}
        void afficher() const;
};

class Avion : public VehiculeAerien {
    private:
        int nbMoteurs;
    public:
        Avion(std::string m, double v, float alMx, int nbM) : VehiculeAerien(m,v,alMx), nbMoteurs(nbM) {}
        void afficher() const;
};

class Helicoptere : public VehiculeAerien { 
    private:
        int nbHelices;
    public:
        Helicoptere(std::string m, double v, float alMx, int nbH) : VehiculeAerien(m,v,alMx), nbHelices(nbH) {}
        void afficher() const;
};