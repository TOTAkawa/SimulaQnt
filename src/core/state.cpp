// src/core/state.cpp
#include "state.hpp"
#include <iostream>
#include <cmath>
#include <iomanip>

namespace SimuQuant {

QuantumState::QuantumState(int num_qubits) 
    : num_qubits_(num_qubits), 
      amplitudes_(1ULL << num_qubits, 0.0) {
    amplitudes_[0] = 1.0; // Estado |0...0>
}

std::vector<double> QuantumState::get_probabilities() const {
    std::vector<double> probs;
    for (const auto& amp : amplitudes_) {
        probs.push_back(std::norm(amp));
    }
    return probs;
}

void QuantumState::print() const {
    std::size_t dim = 1ULL << num_qubits_;
    std::cout << "\n=== Estado Quântico ===\n";
    for (std::size_t i = 0; i < dim; ++i) {
        if (std::norm(amplitudes_[i]) > 1e-10) {
            std::cout << "|";
            for (int j = num_qubits_ - 1; j >= 0; --j) {
                std::cout << ((i >> j) & 1);
            }
            std::cout << "⟩ = " << amplitudes_[i] << "\n";
        }
    }
}

} // namespace SimuQuant