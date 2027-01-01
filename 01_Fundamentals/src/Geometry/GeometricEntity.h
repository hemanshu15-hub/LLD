#pragma once
#include "../Rendering/RenderData.h"

class GeometricEntity
{
    public:
    virtual RenderData getRenderData() const=0;
    virtual void Translate(double dx,double dy,double dz)=0;
    virtual void RotateZ(double angleDegrees)=0;

    virtual ~GeometricEntity()=default;
};
