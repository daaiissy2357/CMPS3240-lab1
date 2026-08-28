#include <stdio.h>
#include <stdlib.h>

void dgemm( int length, double *A, double *B, double *C );

int main( void ) {
  const int N = 1024; // value small for practical execution
  printf( "Running DGEMM operation of size %d x %d\n", N, N );
  double *A = malloc(N * N * sizeof(double));
  double *B = malloc(N * N * sizeof(double));
  double *C = malloc(N * N * sizeof(double));

  // Carry out the operation
  dgemm(N, A, B, C);

  // Free up the memory
  free( A );
  free( B );
  free( C );

  return 0;
}
