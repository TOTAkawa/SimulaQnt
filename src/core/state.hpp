// src/core/state.hpp
#pragma once
#include <vector>
#include <complex>

namespace SimuQuant {

class QuantumState {
public:
    explicit QuantumState(int num_qubits);
    void apply_gate(const std::vector<std::vector<std::complex<double>>>& matrix, int target);
    std::vector<double> get_probabilities() const;
    void print() const;

private:
    int num_qubits_;
    std::vector<std::complex<double>> amplitudes_;
};

} // namespace SimuQuant