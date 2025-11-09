#include "../include/Segment.h"
#include <cmath>

Segment::Segment(const Point& _p1, const Point& _p2) : p1(_p1), p2(_p2) {}

double Segment::longueur() const {
    double dx = p2.getX() - p1.getX();
    double dy = p2.getY() - p1.getY();
    return std::sqrt(dx*dx + dy*dy);
}
