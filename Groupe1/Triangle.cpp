//
// Created by miaab on 19/03/2026.
//

#include "Triangle.h"
#include<sstream>
#include<string>
using namespace std;
string Triangle::description() const
{
    return"Triangle";//jesuisplusprécisément...
}
string Triangle::toString() const {
    ostringstream oss;
    oss<< base <<""<< hauteur;//mesattributsspécifiques
    return Figure::toString() + " " + oss.str();
}