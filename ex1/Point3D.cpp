#include "Point3D.h"
#include <iostream>

Point3D::Point3D(double _x, double _y, double _z) : x(_x), y(_y), z(_z) {}

double Point3D::getX() const { return x; }
double Point3D::getY() const { return y; }
double Point3D::getZ() const { return z; }
