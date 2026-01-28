//
// Created by Лелик on 28.01.2026.
//

#ifndef GEOMETRIC_SHAPES_CIRCLE_H
#define GEOMETRIC_SHAPES_CIRCLE_H
using namespace std;
class circle {
private:
    double r;
public:
    circle(double rad);
    double area();
    double perimeter();
    bool isvalid();
    void printInfo();
};
#endif //GEOMETRIC_SHAPES_CIRCLE_H