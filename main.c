#include "matrix.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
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

    print(&X);
    free_mat(&X);
    fclose(fp);
    return 0;
}