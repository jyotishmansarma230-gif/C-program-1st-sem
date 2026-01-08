#include <stdio.h>

int main() {
    int marks[5][3];
    int i, j;

    printf("Enter marks of 5 students in 3 subjects:\n");

    // Input marks
    for(i = 0; i < 5; i++){
        printf("Student %d: ", i + 1);
        for(j = 0; j < 3; j++){
            scanf("%d", &marks[i][j]);
        }
    }

    // Tracking highest marks per subject
    int maxMath = marks[0][0];
    int maxPhysics = marks[0][1];
    int maxCS = marks[0][2];

    for(i = 1; i < 5; i++){
        if(marks[i][0] > maxMath)
            maxMath = marks[i][0];

        if(marks[i][1] > maxPhysics)
            maxPhysics = marks[i][1];

        if(marks[i][2] > maxCS)
            maxCS = marks[i][2];
    }

    // Output
    printf("\nHighest marks in Mathematics: %d\n", maxMath);
    printf("Highest marks in Physics: %d\n", maxPhysics);
    printf("Highest marks in Computer Science: %d\n", maxCS);

    return 0;
}

