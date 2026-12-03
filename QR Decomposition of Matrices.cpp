#include <stdio.h>
#include <math.h>

#define N 3

int main()
{
    int i, j, k;
    double A[N][N], Q[N][N] = {0}, R[N][N] = {0};
    double sum, norm;

    printf("Enter elements of 3x3 matrix:\n");

    for(i = 0; i < N; i++)
        for(j = 0; j < N; j++)
            scanf("%lf", &A[i][j]);

    for(j = 0; j < N; j++)
    {
        for(k = 0; k < j; k++)
        {
            sum = 0;

            for(i = 0; i < N; i++)
                sum += Q[i][k] * A[i][j];

            R[k][j] = sum;

            for(i = 0; i < N; i++)
                A[i][j] -= R[k][j] * Q[i][k];
        }

        norm = 0;

        for(i = 0; i < N; i++)
            norm += A[i][j] * A[i][j];

        R[j][j] = sqrt(norm);

        if(R[j][j] < 1e-10)
        {
            printf("QR decomposition failed: dependent columns.\n");
            return 1;
        }

        for(i = 0; i < N; i++)
            Q[i][j] = A[i][j] / R[j][j];
    }

    printf("\nMatrix Q:\n");

    for(i = 0; i < N; i++)
    {
        for(j = 0; j < N; j++)
            printf("%10.4lf ", Q[i][j]);

        printf("\n");
    }

    printf("\nMatrix R:\n");

    for(i = 0; i < N; i++)
    {
        for(j = 0; j < N; j++)
            printf("%10.4lf ", R[i][j]);

        printf("\n");
    }

    return 0;
}
