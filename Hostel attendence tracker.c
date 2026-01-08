#include <stdio.h>

int main() {
    int A[10][7];
    int studentTotal[10] = {0};
    int dayTotal[7] = {0};
    
    // Input attendance
    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 7; j++){
            scanf("%d", &A[i][j]);
        }
    }

    // Calculate total present days for each student and each day
    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 7; j++){
            studentTotal[i] += A[i][j];
            dayTotal[j] += A[i][j];
        }
    }

    printf("Weekly Attendance Summary\n");
    printf("-------------------------\n\n");

    printf("Total Present Days:\n");
    for(int i = 0; i < 10; i++){
        printf("Student %d: %d\n", i+1, studentTotal[i]);
    }

    // Find student with highest attendance (tie -> lower student number wins)
    int maxAttendance = studentTotal[0];
    int maxStudent = 1;

    for(int i = 1; i < 10; i++){
        if(studentTotal[i] > maxAttendance){
            maxAttendance = studentTotal[i];
            maxStudent = i + 1;
        }
    }

    printf("\nStudent with Highest Attendance: Student %d (%d Days)\n", maxStudent, maxAttendance);

    // Find day with lowest overall attendance
    int minDay = 0;
    for(int j = 1; j < 7; j++){
        if(dayTotal[j] < dayTotal[minDay]){
            minDay = j;
        }
    }

    printf("\nDay with Lowest Overall Attendance: Day %d\n", minDay + 1);

    return 0;
}

