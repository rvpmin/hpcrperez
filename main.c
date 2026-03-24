  GNU nano 7.2                                             main.c *
#include <stdio.h>
#include <stdlib.h>
#include <mpi.h>

int main(int argn, char **args){
        int rank, size;

        MPI_Init(&argn, &args);
        MPI_Comm_rank(MPI_COMM_WORLD, &rank);
        MPI_Comm_size(MPI_COMM_WORLD, &size);

        printf("Hola mundo soy el proceso %i de %i\n", rank, size);
        MPI_Finalize();

        return 0;
}





