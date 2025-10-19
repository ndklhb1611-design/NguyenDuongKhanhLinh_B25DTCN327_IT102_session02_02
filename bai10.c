#include <stdio.h>

int main() {
    int a=6;
    int b=4;
    int c=3;
    double S = sqrt(a*a + b*b) / (c + 1) + (double)(a*b) / c - sqrt(fabs(a-b) + c*c);
    printf("a = %d, b = %d, c = %d\n", a, b, c); 
    printf("Ket qua S = %.2lf\n", S);
}

