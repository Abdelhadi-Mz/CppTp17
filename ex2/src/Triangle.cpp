#include "../include/Triangle.h"

Triangle::Triangle(const Point& _a, const Point& _b, const Point& _c) : a(_a), b(_b), c(_c) {}

double Triangle::perimetre() const {
    Segment s1(a, b);
    Segment s2(b, c);
    Segment s3(c, a);
    return s1.longueur() + s2.longueur() + s3.longueur();
}
