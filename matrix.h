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

void print_mat(matrix *mat)
{
    for (int i = 0; i < mat->m; i++)
    {
        for (int j = 0; j < mat->n; j++)
            printf("%lf ", mat->content[i][j]);
        printf("\n");
    }
}

void print_vec(double* arr, int size){
    printf("<%lf",arr[0]);
    for (int i=1;i<size;i++){
        printf(", %lf", arr[i]);
    }
    printf(">");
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

