//
// Created by Лелик on 28.01.2026.
//

#ifndef GEOMETRIC_SHAPES_RHOMBUS_H
#define GEOMETRIC_SHAPES_RHOMBUS_H
using namespace std;
class rhombus {
private:
    double a, h;
public:
    rhombus(double a1, double h1);
    double area();
    double perimeter();
    bool isvalid();
    void printInfo();
};
#endif //GEOMETRIC_SHAPES_RHOMBUS_H