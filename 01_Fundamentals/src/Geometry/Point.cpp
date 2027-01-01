#include "Point.h"
#include <cmath>

constexpr double PI = 3.14159265358979323846;

Point::Point(double x, double y, double z)
    : mx(x), my(y), mz(z) {}

RenderData Point::getRenderData() const {
    RenderData data;
    data.vertices.push_back({mx,my,mz});
    return data;
}

void Point::Translate(double dx, double dy, double dz) {
    mx+=dx;
    my+=dy;
    mz+=dz;
}

void Point::RotateZ(double angleDegrees) {
    const double radians = angleDegrees * PI / 180.0;
    const double oldX = mx;
    const double oldY = my;
    mx=oldX*std::cos(radians)-oldY* std::sin(radians);
    my=oldX*std::sin(radians)+oldY* std::cos(radians);
}
    