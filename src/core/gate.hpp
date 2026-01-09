// src/core/gate.hpp
#pragma once
#include "state.hpp"

namespace SimuQuant {

void apply_x(QuantumState& state, int qubit);
void apply_y(QuantumState& state, int qubit);
void apply_z(QuantumState& state, int qubit);
void apply_hadamard(QuantumState& state, int qubit);
void apply_s(QuantumState& state, int qubit);
void apply_t(QuantumState& state, int qubit);
void apply_cnot(QuantumState& state, int control, int target);
void apply_swap(QuantumState& state, int q1, int q2);
void apply_toffoli(QuantumState& state, int c1, int c2, int target);

} // namespace SimuQuant