#include <stdio.h>

int main() {
    int numeroSinal = 3000000000; // este valor excede o limite de um int normal
    unsigned int numeroSemSinal = 3000000000;

    printf("Número Com Sinal: %d\n", numeroSemSinal);
    printf("Número Sem Sinal: %u\n", numeroSemSinal);

    return 0;
}