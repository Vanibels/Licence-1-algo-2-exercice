
#include "Figure.h"
#include<sstream>
#include<string>
using namespace std;
string Figure::description() const
{
    return"Figure"; //jesuis...
}
string Figure::toString()const
{
    ostringstream oss;
    oss<<x<<" "<<y<<""<<z;//mesattributssousformedestring
    return oss.str();
}
