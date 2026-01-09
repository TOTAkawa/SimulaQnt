// src/main.cpp
#include <iostream>
#include <vector>
#include "io/file_export.hpp"

int main() {
    std::cout << "=== SimuQuant ===\n";
    
    // Escolha o número de qubits aqui
    int n_qubits = 2;  // Altere este valor!
    
    size_t num_states = 1ULL << n_qubits; // 2^n
    std::vector<double> probabilities(num_states, 0.0);
    
    // Estado Bell para 2 qubits
    if (n_qubits == 2) {
        probabilities[0] = 0.5;
        probabilities[3] = 0.5;
    }
    // Estado |0...0> para outros casos
    else {
        probabilities[0] = 1.0;
    }
    
    std::cout << "Simulando " << n_qubits << " qubits (" << num_states << " estados)\n";
    
    for (size_t i = 0; i < num_states; ++i) {
        if (probabilities[i] > 0) {
            std::cout << "Estado |" << i << ">: " << probabilities[i] << "\n";
        }
    }
    
    SimuQuant::save_to_file("result.json", probabilities);
    return 0;
}