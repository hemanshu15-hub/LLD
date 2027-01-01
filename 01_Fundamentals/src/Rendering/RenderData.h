#pragma once

#include <vector>

struct Vertex
{
    double x{};
    double y{};
    double z{};
};

struct RenderData
{
    std::vector<Vertex> vertices;
    std::vector<unsigned int> indices;
};