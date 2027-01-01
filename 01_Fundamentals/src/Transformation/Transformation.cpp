#include "Transformation.h"
#include "../Geometry/GeometricEntity.h"

void Transformation::Translate(GeometricEntity& entity,
                               double dx, double dy, double dz) {
    entity.Translate(dx, dy, dz);
}

void Transformation::RotateZ(GeometricEntity& entity,
                             double angleDegrees) {
    entity.RotateZ(angleDegrees);
}