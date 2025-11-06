/*
 * Autor: Santiago José Hernández
 * Programa: lab02.c
 * Fecha: 5 de Noviembre de 2025
 * Tema: OpenMP — Variables privadas (private, firstprivate, lastprivate)
 * ------------------------------------------------------------
 * Descripción:
 */
#include <stdio.h>
#include <omp.h>

int main(void) {
    const int N = 1000;
    int a = 50;
    int b = 0;
    int i;

    #pragma omp parallel for private(i) firstprivate(a) lastprivate(b) schedule(static)
    for (i = 0; i < N; ++i) {
        // Cada hilo usa su copia privada de 'a' e 'i'; 'b' toma el valor de la última iteración.
        b = a + i;
    }

    printf("a = %d  b = %d  (Se espera a = 50, b = %d)\n", a, b, 50 + (N - 1));
    return 0;
}
