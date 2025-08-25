#include "matrix.h"
#include <stdio.h>
#include <stdlib.h>
const NUMBER_OF_ITERATION =100;
const LEARNING_RATE =0.1;

int main(void)
{

 // file io
    FILE *fp = fopen("test_data.txt", "r");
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
    init(&X, m, n);
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            fscanf(fp, "%lf", &X.content[i][j]);
    }

    // print(&X);
    // free_mat(&X);
    fclose(fp);
// ==================================================================
    // init w and b
    double b = 0;
    // [m x n] * [1*n]^T = [m x n] * [n*1] = [m*1]
    // X * w^T = [\hat{y}]
    double* w = calloc(n,sizeof(double));
    double* e = calloc(n,sizeof(double));

    for(int it=0;it<NUMBER_OF_ITERATION;it++){
        double MSE = 0;
        for(int i=0;i<X.m;i++){
            double tp;
            tp = dot(&X,w,i)+b;
            e[i] = tp;
            MSE+=tp;
        }
        //gradient descent

        //update each feature of w
        for(int j=0;j<X.n;j++){
            double skibidi=0;
            for(int i=0;i<X.m;i++) skibidi += e[i]*X.content[i][j];
            w[j]-=LEARNING_RATE * 2 / m * skibidi;
        }

        b -= LEARNING_RATE * 2 / m * MSE;
    }
    

    free(w);
    free(e);

    return 0;
}