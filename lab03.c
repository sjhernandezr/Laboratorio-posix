/*
 * Autor: Santiago José Hernández
 * Programa: lab03.c
 * Fecha: 5 de Noviembre de 2025
 * Tema: OpenMP — creación de hilos y mensaje por hilo
 * ------------------------------------------------------------
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <omp.h>

int main(int argc, char *argv[]) {
    /* === Validación de argumentos === */
    if (argc != 2) {
        fprintf(stderr, "Error\n\tUso: %s numHilos\n", argv[0]);
        return 1;
    }

    int numHilos = atoi(argv[1]);
    if (numHilos <= 0) {
        fprintf(stderr, "El número de hilos debe ser positivo.\n");
        return 1;
    }

    int cpus_logicos = omp_get_num_procs();
    int max_por_defecto = omp_get_max_threads();
    printf("OpenMP ejecutando en Cores (HyperThreading) = %d hilos\n", max_por_defecto);
    printf("CPUs lógicos disponibles = %d\n", cpus_logicos);

    /* Fijar el número de hilos deseado */
    omp_set_num_threads(numHilos);
    printf("==== Ejecutando con %d hilos ====\n", numHilos);

    /* Región paralela: cada hilo imprime su ID */
    #pragma omp parallel
    {
        printf("Hola Mundo desde hilo %d\n", omp_get_thread_num());
    }

    return 0;
}
