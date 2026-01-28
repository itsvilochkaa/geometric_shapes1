#include <iostream>
#include <cmath>
#include "circle.h"
using namespace std;

circle::circle(double rad) : r(rad){}

bool circle::isvalid() {
    return r>0;
}

double circle::area() {
    return (M_PI*r*r);
}

double circle::perimeter() {
    return 2*M_PI*r*r;
}

void circle::printInfo() {
    if (isvalid()==1) {
        cout << "круг существует " << endl;
        cout << "пощадь " << area() << endl;
        cout << "периметр " << perimeter() << endl;
    }
    else
        cout << "круг не существует ";
}
