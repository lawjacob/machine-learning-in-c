#include "matrix.h"
#include <stdio.h>
#include <stdlib.h>
const int NUMBER_OF_ITERATION = 1000;
const double LEARNING_RATE = 0.01;

int main(void)
{

    // file io
    FILE *fp = fopen("data.txt", "r");
    int m, n; // data X should have m row n var
    if (fp == NULL)
    {
        printf("file not found");
        return 1;
    }
    fscanf(fp, "%d", &m);
    fscanf(fp, "%d", &n);
    printf("m:%d n:%d\n", m, n);

    matrix X;
    init(&X, m, n - 1);
    double *y = calloc(m, sizeof(double));
    for (int i = 0; i < X.m; i++)
    {
        for (int j = 0; j < X.n; j++)
            fscanf(fp, "%lf", &X.content[i][j]);
        fscanf(fp, "%lf", &y[i]);
    }

    // print(&X);
    // free_mat(&X);
    fclose(fp);
    // ==================================================================
    // init w and b
    double b = 0;
    // [m x n] * [1*n]^T = [m x n] * [n*1] = [m*1]
    // X * w^T = [\hat{y}]
    double *w = calloc(X.n, sizeof(double));
    double *e = calloc(X.m, sizeof(double));

    for (int it = 0; it < NUMBER_OF_ITERATION; it++)
    {
        double MSE = 0;
        double sum = 0;
        for (int i = 0; i < X.m; i++)
        {
            double yhat = dot(&X, w, i) + b;
            e[i] = yhat - y[i];
            MSE += e[i] * e[i];
            sum += e[i];
        }
        // gradient descent

        // update each feature of w
        for (int j = 0; j < X.n; j++)
        {
            double skibidi = 0;
            for (int i = 0; i < X.m; i++)
                skibidi += e[i] * X.content[i][j];
            w[j] -= LEARNING_RATE * 2 / X.m * skibidi;
        }

        b -= LEARNING_RATE * 2.0 / X.m * sum;

        if (it % 10 == 0)
        {
            printf("iteration: %d\n", it + 1);
            printf("w: \n");
            print_vec(w, X.n);
            printf("\n b: %lf\n", b);
            printf("MSE: %lf\n", MSE/X.m);
            printf("==========");
        }
    }

    printf("summary:");
    printf("w: \n");
    print_vec(w, X.n);
    printf("\n b: %lf\n", b);

    double MSE;
    for (int i = 0; i < X.m; i++)
    {
        double yhat = dot(&X, w, i) + b;
        e[i] = yhat - y[i];
        MSE += e[i] * e[i]/X.m;
    }

    printf("MSE: %lf\n", MSE);

    free(w);
    free(e);

    return 0;
}