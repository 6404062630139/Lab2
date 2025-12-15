#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c, d;
    a=1; b=1; c=5; d=1;

    float solA, solB, solC, solD, solE;

    solA = (3.0*a/5.0) + (1.0/b);
    solB = (3.0*a + 5.0*b) / (2.0 + c);
    solC = (2.0/7.0) * (pow(4.0, (3 + c)) - 5.0*d);
    solD = sqrt((2.0 + 8.0*b) / a);
    solE = cbrt(pow(b, 2.0) - 4.0*d);

    printf("a=%d b=%d c=%d d=%d\n", a, b, c, d);
    printf("solA = %.2f\n", solA);
    printf("solB = %.2f\n", solB);
    printf("solC = %.2f\n", solC);
    printf("solD = %.2f\n", solD);
    printf("solE = %.2f\n\n", solE);
    
    a=9; b=2; c=0; d=1;
    solA = (3.0*a/5.0) + (1.0/b);
    solB = (3.0*a + 5.0*b) / (2.0 + c);
    solC = (2.0/7.0) * (pow(4.0, (3 + c)) - 5.0*d);
    solD = sqrt((2.0 + 8.0*b) / a);
    solE = cbrt(pow(b, 2.0) - 4.0*d);

    printf("a=%d b=%d c=%d d=%d\n", a, b, c, d);
    printf("solA = %.2f\n", solA);
    printf("solB = %.2f\n", solB);
    printf("solC = %.2f\n", solC);
    printf("solD = %.2f\n", solD);
    printf("solE = %.2f\n\n", solE);
    
    a=0; b=3; c=3; d=3;
    solA = (3.0*a/5.0) + (1.0/b);
    solB = (3.0*a + 5.0*b) / (2.0 + c);
    solC = (2.0/7.0) * (pow(4.0, (3 + c)) - 5.0*d);
    solD = sqrt((2.0 + 8.0*b) / a);
    solE = cbrt(pow(b, 2.0) - 4.0*d);

    printf("a=%d b=%d c=%d d=%d\n", a, b, c, d);
    printf("solA = %.2f\n", solA);
    printf("solB = %.2f\n", solB);
    printf("solC = %.2f\n", solC);
    printf("solD = %.2f\n", solD);
    printf("solE = %.2f\n", solE);

    return 0;
}

