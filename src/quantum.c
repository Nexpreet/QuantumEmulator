#include "quantum.h"
#include <stdlib.h>

QuantumState* CreateQuantumState(unsigned n_qubits) {

    size_t state_size = (size_t)1 << n_qubits;
    Complex* amplitudes = calloc(state_size, sizeof(Complex));
    if (amplitudes == NULL) {
        return NULL;
    }

    QuantumState* state = malloc(sizeof(*state));
    if (state == NULL) {
        free(amplitudes);
        return NULL;
    }
    amplitudes[0] = (Complex){1.0, 0.0};
    state->n_qubits = n_qubits;
    state->amplitudes = amplitudes;
    state->state_size = state_size;

    return state;
}

void DestroyQuantumState(QuantumState* state) {

    if (state == NULL) {
        return;
    }
    free(state->amplitudes);
    free(state);
}
