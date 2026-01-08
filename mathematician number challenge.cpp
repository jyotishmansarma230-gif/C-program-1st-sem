#include <stdio.h>

int main() {
    int n, i, flag = 0;
    
    printf("Enter a number: ");
    scanf("%d", &n);

    // ---------- Check Prime ----------
    if(n <= 1) {
        flag = 1;  // 0 and 1 are NOT prime
    } else {
        for(i = 2; i <= n/2; i++){
            if(n % i == 0){
                flag = 1;
                break;
            }
        }
    }

    if(flag == 0)
        printf("Prime Number\n");
    else
        printf("Not Prime\n");

    // ---------- Check Even or Odd ----------
    if(n % 2 == 0)
        printf("Even Number\n");
    else
        printf("Odd Number\n");

    return 0;
}

