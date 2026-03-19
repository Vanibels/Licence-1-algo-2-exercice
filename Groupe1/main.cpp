#include<iostream>
using namespace std;
#include"Figure.h"
#include"Triangle.h"
#include"Carre.h"
int main() {
    Triangle triangle(5,8);
    Carre carre(4);
    cout<<"Je suis un " << triangle.description()<<endl;
    cout<<"Mes attributs sont:"<<""<< triangle.toString()<<endl;
    cout<<"Je suis un "<< carre.description()<<endl;
    cout<<"Mes attributs sont:"<<""<< carre.toString()<<endl;
    cout<<endl;
    return 0;
}