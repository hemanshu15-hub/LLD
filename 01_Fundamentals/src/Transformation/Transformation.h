#include "../Geometry/GeometricEntity.h"

class Transformation
{
public:
    void Translate(GeometricEntity& entity,
                   double dx, double dy, double dz);

    void RotateZ(GeometricEntity& entity,
                 double angleDegrees);
};