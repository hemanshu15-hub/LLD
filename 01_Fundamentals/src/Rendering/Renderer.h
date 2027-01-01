#include "RenderData.h"

class Renderer
{
public:
    virtual void Render(const RenderData& data) = 0;

    virtual ~Renderer() = default;
};