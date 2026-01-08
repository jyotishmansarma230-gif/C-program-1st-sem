#include <stdio.h>

int main() {
    int n, m;
    printf("Enter number of students and days:\n");
    scanf("%d %d", &n, &m);

    int bill[n][m];

    printf("Enter bill records:\n");
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            scanf("%d", &bill[i][j]);
        }
    }

    int studentTotal[n]; 
    int dayTotal[m];     

    // Initialize totals
    for(int i = 0; i < n; i++) studentTotal[i] = 0;
    for(int j = 0; j < m; j++) dayTotal[j] = 0;

    // Calculate totals
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            studentTotal[i] += bill[i][j];
            dayTotal[j] += bill[i][j];
        }
    }

    // Print each student's total
    for(int i = 0; i < n; i++){
        printf("Student %d total: ?%d\n", i + 1, studentTotal[i]);
    }

    // Find day with highest total
    int maxDay = 0;
    for(int j = 1; j < m; j++){
        if(dayTotal[j] > dayTotal[maxDay]){
            maxDay = j;
        }
    }

    printf("\nHighest collection on Day %d\n", maxDay + 1);

    // Find highest spender(s)
    int maxSpend = studentTotal[0];
    for(int i = 1; i < n; i++){
        if(studentTotal[i] > maxSpend){
            maxSpend = studentTotal[i];
        }
    }

    printf("Highest spender: ");

    int count = 0;
    for(int i = 0; i < n; i++){
        if(studentTotal[i] == maxSpend){
            if(count > 0) printf(" and ");
            printf("Student %d", i + 1);
            count++;
        }
    }

    printf("\n");

return 0;

}
