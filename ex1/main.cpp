#include <iostream>
#include "Point3D.h"

int main() {
    Point3D p1(1.0, 2.0, 3.0);
    Point3D p2(4.5, 5.5, 6.5);

    std::cout << "Point 1 : (" << p1.getX() << ", " << p1.getY() << ", " << p1.getZ() << ")" << std::endl;
    std::cout << "Point 2 : (" << p2.getX() << ", " << p2.getY() << ", " << p2.getZ() << ")" << std::endl;

    return 0;
}

