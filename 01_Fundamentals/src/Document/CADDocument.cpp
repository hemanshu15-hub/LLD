#include "CADDocument.h"
#include "../Geometry/GeometricEntity.h"
#include <utility>

CADDocument::~CADDocument() = default;

void CADDocument::Add(std::unique_ptr<GeometricEntity> entity)
{
    if (entity)
        entities_.push_back(std::move(entity));
}