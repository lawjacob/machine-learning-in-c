#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//CLT
double rand_n(double mean, double std_dev){
    double sum = 0;
    for(int i=0;i<12;i++){
        sum+=(double) rand() / RAND_MAX;
    }
    sum-=6.0;
    return (mean+std_dev*sum);
}

int main(){
    srand(time(NULL));
    int m=100;
    int n=3;
    double w_true[3] = {1.5, -6.9, 114.514};
    double b_true = 6.7;
    double noise = 1;

    FILE *fp = fopen("data.txt","w");
    if(fp ==NULL){printf("gg you gay"); return 1;}
    fprintf(fp,"%d %d\n", m,n+1);
    for(int i=0;i<m;i++){
        double y = b_true;
        for(int j=0;j<n;j++){
            double x = ((double ) rand()/RAND_MAX)*10.0-5.0; //[-5,5]
            y += w_true[j] * x;
            fprintf(fp,"%.6f ",x);
        }
        y+= rand_n(0,noise);
        fprintf(fp,"%.6f\n",y);
    }
    fclose(fp);

}