#include <stdio.h>

int main() {
    int n;
    printf("Enter number of days: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter exercise times:\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    printf("\nReversed order:\n");
    for(int i = n - 1; i >= 0; i--){
        printf("%d ", arr[i]);
    }

    return 0;
}

