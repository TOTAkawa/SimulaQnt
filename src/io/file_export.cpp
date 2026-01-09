// src/io/file_export.cpp
#include "file_export.hpp"
#include <fstream>
#include <iostream>
#include <iomanip>

namespace SimuQuant {
    void save_to_file(const std::string& filename, const std::vector<double>& probabilities) {
        std::ofstream file(filename);
        if (!file.is_open()) {
            std::cerr << "❌ Erro ao criar arquivo\n";
            return;
        }
        
        file << "{\n  \"probabilities\": [\n";
        for (size_t i = 0; i < probabilities.size(); ++i) {
            file << "    " << std::fixed << std::setprecision(6) << probabilities[i];
            if (i < probabilities.size() - 1) file << ",";
            file << "\n";
        }
        file << "  ]\n}\n";
        file.close();
        std::cout << "✅ Arquivo salvo: " << filename << "\n";
    }
} // namespace SimuQuante SimuQuant