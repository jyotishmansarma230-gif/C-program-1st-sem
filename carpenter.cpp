#include <stdio.h>

int main() {
    int a, b, x, y, gcd, lcm;

    printf("Enter two plank lengths: ");
    scanf("%d %d", &a, &b);

    x = a;
    y = b;

    // Calculate GCD using Euclidean Algorithm
    while(y != 0){
        int temp = y;
        y = x % y;
        x = temp;
    }

    gcd = x;
    lcm = (a * b) / gcd;

    printf("\nGCD = %d\n", gcd);
    printf("LCM = %d\n", lcm);

    return 0;
}

