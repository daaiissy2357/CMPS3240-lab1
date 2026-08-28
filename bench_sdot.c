#include <stdio.h>
#include <stdlib.h>
void sdot(int length, float *X, float *Y);

int main( void ){
	const int N = 200000000; //random num
	printf("Running SDOT operation of size %d * 1\n", N);
	float *X = (float *) malloc(N * sizeof(float));
	float *Y = (float *) malloc(N * sizeof(float));

	sdot(N, X, Y);

	free(X);
	free(Y);

	return 0;
}
