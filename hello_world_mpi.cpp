#include <stdio.h>
#include <mpi.h>


int main(int argc, char** argv) {
    int process_rank, size_of_cluster;

    //Запусаємо Hello world на size_of_cluster потоках

    MPI_Init(&argc, &argv);
    MPI_Comm_size(MPI_COMM_WORLD, &size_of_cluster); 
    MPI_Comm_rank(MPI_COMM_WORLD, &process_rank);

    printf("Hello World з процесу %d of %d\n", process_rank, size_of_cluster);


    MPI_Finalize();
    return 0;
}
