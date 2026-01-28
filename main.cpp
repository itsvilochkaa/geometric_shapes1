#include "windows.h"
#include <iostream>

#include " triangle.h"
#include "circle.h"
#include "rhombus.h"


int main() {
    SetConsoleOutputCP(65001);
    triangle t(2,3,4);
    t.printInfo();
    rhombus r(2,1);
    r.printInfo();
    circle c(0);
    c.printInfo();

    return 0;
    }

