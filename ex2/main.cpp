#include <iostream>
#include "include/Segment.h"
#include "include/Triangle.h"

int main() {
    Point p1(0, 0);
    Point p2(3, 0);
    Point p3(0, 4);

    Triangle t(p1, p2, p3);

    std::cout << "Perimetre du triangle : " << t.perimetre() << std::endl;

    return 0;
}
