#include <iostream>
#include "rhombus.h"
rhombus::rhombus(double a1, double h1):a(a1), h(h1){}
bool rhombus::isvalid() {
    return(a>0&&h>0&&a>=h);
}

double rhombus::area() {
    if(!isvalid())
        return 0;
    return a*h;
}

double rhombus::perimeter() {
    if(!isvalid())
        return 0;
    return a*4;
}
void rhombus::printInfo() {
    if(isvalid()) {
        cout << "ромб существует " << endl;
        cout << "периметр " << perimeter() << endl;
        cout << "площадь " << area() << endl;
    }
    else
        cout << "ромб не существует " << endl;
}
