// Lowk ovaj test je pisao brat chatgpt
// Na ovom projektu ne koristim AI generisan kod osim ovde jer me zaista mrzi da pisem ove
// jednostavne testove rucno


#include <stdio.h>
#include <assert.h>

#include "quantum.h"

void test_creation(unsigned n_qubits) {

    printf("Testing creation with %u qubits...\n", n_qubits);

    QuantumState* state = CreateQuantumState(n_qubits);

    // Check allocation
    assert(state != NULL);
    assert(state->amplitudes != NULL);

    // Check metadata
    assert(state->n_qubits == n_qubits);
    assert(state->state_size == ((size_t)1 << n_qubits));

    // Check initial state |00...0>
    assert(state->amplitudes[0].Real == 1.0);
    assert(state->amplitudes[0].Imag == 0.0);

    for (size_t i = 1; i < state->state_size; i++) {
        assert(state->amplitudes[i].Real == 0.0);
        assert(state->amplitudes[i].Imag == 0.0);
    }

    printf("Creation passed!\n");

    // Test destruction
    DestroyQuantumState(state);

    printf("Destruction passed!\n\n");
}

void test_null_destruction(void) {

    printf("Testing NULL destruction...\n");

    DestroyQuantumState(NULL);

    printf("NULL destruction passed!\n\n");
}

int main(void) {

    test_creation(1);
    test_creation(2);
    test_creation(3);
    test_creation(4);
    test_creation(8);
    test_creation(10);

    test_null_destruction();

    printf("All tests passed!\n");

    return 0;
}
