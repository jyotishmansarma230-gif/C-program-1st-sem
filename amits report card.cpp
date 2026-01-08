#include <stdio.h>

int main() {
    int n;
    printf("Enter number of subjects: ");
    scanf("%d", &n);

    int marks[n];

    printf("Enter the marks:\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &marks[i]);
    }

    int max = marks[0];
    int min = marks[0];

    // Find max and min
    for(int i = 1; i < n; i++){
        if(marks[i] > max)
            max = marks[i];

        if(marks[i] < min)
            min = marks[i];
    }

    printf("\nHighest = %d\n", max);
    printf("Lowest = %d\n", min);

    return 0;
}

