/*
 * Autor: Santiago José Hernández
 * Programa: lab01.c
 * Fecha: 5 de Noviembre de 2025
 * Tema: OpenMP — Hola Mundo paralelo
 * ------------------------------------------------------------
 * Descripción:
 *   Demuestra la creación de un equipo de hilos con OpenMP.
 *   Cada hilo imprime un mensaje con su identificador.
 */

#include <omp.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    printf("OpenMP ejecutando con %d hilos (por defecto)\n", omp_get_max_threads());

    #pragma omp parallel
    {
        printf("Hello World desde el thread %d\n", omp_get_thread_num());
    }

    return 0;
}
