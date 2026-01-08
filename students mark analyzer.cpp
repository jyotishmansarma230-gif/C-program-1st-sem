#include <stdio.h>

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    int marks[n];
    int total = 0;
    float average;

    printf("Enter the marks:\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &marks[i]);
        total += marks[i];  // adding marks
    }

    average = (float)total / n; // calculating average

    printf("\nTotal Marks = %d\n", total);
    printf("Average Marks = %.2f\n", average);

    return 0;
}

