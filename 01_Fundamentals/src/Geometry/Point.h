#pragma once
#include "../Rendering/RenderData.h"
#include "GeometricEntity.h"

class Point : public GeometricEntity
{
private:
    double mx;
    double my;
    double mz;
public:
    Point(double x,double y,double z);

    RenderData getRenderData() const override;
    void Translate(double dx, double dy, double dz) override;
    void RotateZ(double angleDegrees) override;
};