#ifndef QUANTUM_H
#define QUANTUM_H
#include <stddef.h>

#include "complex.h"

typedef struct { //Neka za sada bleji ovde, iako mislim da mi nije potrebna
    Complex a;   //implementacije jednog qubita jer se sva stanja vec nalaze u vektoru stanja
    Complex b;   //Mooozda ce koristiti ako budem presao na matricu gustine
} Qubit;

typedef struct {

    unsigned n_qubits;
    size_t state_size;
    Complex *amplitudes;
}QuantumState;

QuantumState* CreateQuantumState(unsigned n_qubits);

void DestroyQuantumState(QuantumState *state);

#endif //QUANTUM_H
