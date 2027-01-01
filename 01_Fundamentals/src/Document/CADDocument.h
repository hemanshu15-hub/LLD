#include <memory>
#include <vector>

class GeometricEntity;

class CADDocument
{
private:
    std::vector<std::unique_ptr<GeometricEntity>> entities_;

public:
    void Add(std::unique_ptr<GeometricEntity> entity);
    ~CADDocument();
    CADDocument() = default;
};