#include "../Document/CADDocument.h"
#include <string>

class FileManager
{
public:
    virtual void Save(const CADDocument& document,
                      const std::string& filename) = 0;

    virtual void Load(CADDocument& document,
                      const std::string& filename) = 0;

    virtual ~FileManager() = default;
};