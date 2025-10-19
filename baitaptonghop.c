#include <stdio.h>

int main() {
    int a = 5;
    int b = 10;
    int c = 2;
    double S;
    S = ((pow(a, 2) + pow(b, 2) + 4 * a * c) / (2 * a)) * (pow(b, 2) / pow(c, 2)) + sqrt(fabs(a - b));
    printf("Ket qua cua bieu thuc S la: %f\n", S);
}
