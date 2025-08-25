#include "matrix.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE *fp = fopen("test_data.txt", "r");
    int m, n; // data X should have m row n var
    if (fp == NULL)
    {
        printf("yay");
        return 1;
    }
    printf("f");
    fscanf(fp, "%d", &m);
    printf("n");
    fscanf(fp, "%d", &n);
    printf("m:%d n:%d", m, n);
    fclose(fp);
    return 0;
}