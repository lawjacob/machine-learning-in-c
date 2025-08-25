#include <stdio.h>
#include <stdlib.h>
typedef struct
{
    int m;
    int n;
    double **content;
} matrix;

// init
void init(matrix *mat, int m, int n)
{
    mat->m = m;
    mat->n = n;
    mat->content = malloc(m * sizeof(double *));
    for (int i = 0; i < m; i++)
        mat->content[i] = calloc(n, sizeof(double));
}

void print(matrix *mat)
{
    for (int i = 0; i < mat->m; i++)
    {
        for (int j = 0; j < mat->n; j++)
            printf("%lf ", mat->content[i][j]);
        printf("\n");
    }
}

void free_mat(matrix *mat)
{
    for (int i = 0; i < mat->m; i++)
        free(mat->content[i]);
    free(mat->content);
}

double dot(matrix *mat, double* w,int i){
    double result = 0;
    for(int j=0;j<mat->n;j++){
        result+=mat->content[i][j] * w[j];
    }
    return result;
}