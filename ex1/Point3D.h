#ifndef POINT3D_H
#define POINT3D_H

class Point3D {
private:
    double x;
    double y;
    double z;

public:
    Point3D(double _x = 0, double _y = 0, double _z = 0);

    double getX() const;
    double getY() const;
    double getZ() const;
};

#endif
