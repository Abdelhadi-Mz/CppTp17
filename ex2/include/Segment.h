#ifndef SEGMENT_H
#define SEGMENT_H

#include "Point.h"

class Segment {
private:
    Point p1;
    Point p2;
public:
    Segment(const Point& _p1 = Point(), const Point& _p2 = Point());
    double longueur() const;
};

#endif
