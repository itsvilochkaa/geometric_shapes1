//
// Created by Лелик on 27.01.2026.
//

#ifndef GEOMETRIC_SHAPES_TRIANGLE_H
#define GEOMETRIC_SHAPES_TRIANGLE_H
#include <string>
using namespace std;
class triangle {
private:
    double a, b , c;
public:
    triangle(double a1, double b1,double c1);
    double area();
    double perimeter();
    bool isvalid();
    void printInfo();

};
#endif //GEOMETRIC_SHAPES_TRIANGLE_H