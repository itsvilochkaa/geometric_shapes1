#include <iostream>
#include " triangle.h"
using namespace std;
triangle::triangle(double a1, double b1, double c1) : a(a1), b(b1), c(c1){}

bool triangle::isvalid() {
    if ((a+b>c)&&(b+c>a)&&(c+a>b)&&(a>0&&b>0&& c>0))
    return 1;
    else
    return 0;

}

double triangle::area() {
    if (isvalid()!=1) {
        cout << "не существует " << endl;
        return 0;
    }
    else

    return a*b*c;
}

double triangle::perimeter() {
    if (isvalid()!=1) {
        cout << "не существует " << endl;
        return 0;
    }
    else
        return (a+b+c);
}

void triangle::printInfo() {
    if (isvalid()==1) {
        cout << "треугольник существует "<< endl;
        cout << "периметр " << perimeter() << endl;
        cout << "пощадь "<< area() << endl;
    }
    else
        cout << "треугольник не существует "<< endl;

}