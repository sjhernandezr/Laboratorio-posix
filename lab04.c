#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <omp.h>

static inline double funcion(int i){
    double valor = 0.0;
    int j, inicio = i * (i + 1) / 2;
    int final = inicio + 1;
    for (j = inicio; j < final; ++j){
        valor += sin((double)j);
    }
    return valor;
}

int main(int argc, char *argv[]){
    double sumatoria = 0.0;
    int N = 30000;

    if (argc < 2){
        fprintf(stderr, "Error\n\tUso: %s numHilos [N]\n", argv[0]);
        return 1;
    }

    int numHilos = atoi(argv[1]);
    if (argc >= 3) N = atoi(argv[2]);

    if (numHilos <= 0 || N <= 0){
        fprintf(stderr, "numHilos y N deben ser positivos.\n");
        return 1;
    }

    omp_set_num_threads(numHilos);

    double t0 = omp_get_wtime();

    #pragma omp parallel
    {
        #pragma omp master
        printf("Max hilos: %d || Hilos fijados: %d || N: %d\n",
               omp_get_max_threads(), omp_get_num_threads(), N);

        #pragma omp for reduction(+:sumatoria) schedule(static)
        for (int i = 0; i < N; ++i){
            sumatoria += funcion(i);
        }
    }

    double t1 = omp_get_wtime();
    double tiempo = t1 - t0;

    printf("Sumatoria SENO = %f | Tiempo total = %.6f s | Hilos = %d | N = %d\n",
           sumatoria, tiempo, numHilos, N);

    return 0;
}
