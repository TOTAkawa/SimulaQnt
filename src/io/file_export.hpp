// src/io/file_export.hpp
#pragma once
#include <vector>
#include <string>

namespace SimuQuant {
    void save_to_file(const std::string& filename, const std::vector<double>& probabilities);
} // namespace SimuQuant