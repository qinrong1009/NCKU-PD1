#include <stdio.h>
#include <stdlib.h>
#include <math.h>

double power(double x, int n){

    return pow(x, n);
}

double multiple(double x, int n){
    return x*n;
}

double divide(double x, int n){
    return x/n;
}

typedef int (*F)(double,int);

double powerpower(double x,int n,int m,F f){
    double temp = f(x, n);
    return pow(temp,m);
}

int main(int argc, char *argv[]){
    double x = atof(argv[1]);
    int n = atoi(argv[2]);
    int m = atoi(argv[3]);
    printf("x = %lf\nn = %d\nm = %d\n",x,n,m);
    printf("power = %lf\n",powerpower(x,n,m,power));
    printf("multiple = %lf\n",powerpower(x,n,m,multiple));
    printf("divide = %lf",powerpower(x,n,m,divide));
    return 0;
}