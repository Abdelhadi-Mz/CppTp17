#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Point.h"
#include "Segment.h"

class Triangle {
private:
    Point a;
    Point b;
    Point c;
public:
    Triangle(const Point& _a = Point(), const Point& _b = Point(), const Point& _c = Point());
    double perimetre() const;
};

#endif
