#include "Carre.h"

#include<sstream>
#include<string>
using namespace std;
string Carre::description() const
{
    return"Carre";//jesuisplusprécisément...
}
string Carre::toString() const {
    ostringstream oss;
    oss << largeur;//moi,j’aiunelargeurenplusdesattributsd’uneFigure
    return Figure::toString()+""+oss.str();
}