#include <stdio.h>
int main(){
	int A[10][7]={
		{1,1,0,1,1,0,1},
		{1,0,1,1,1,1,1},
		{0,1,1,0,1,1,0},
		{1,1,1,1,0,1,1},
		{1,0,1,0,1,0,1},
		{0,0,1,1,1,1,1},
		{1,1,0,0,0,1,1},
		{1,1,1,1,1,0,0},
		{0,1,1,1,1,1,1},
		{1,0,0,1,1,1,1}
		
	};
	int studentTotal[10] = {0};
	int dayTotal[7] = {0};
	
	int i, j;
	for (i = 0; i < 10; i++) {
		for (j = 0; j<7; j++){
			studentTotal[i] += A[i][j];
			dayTotal[j] += A[i][j];
		}
	}
	int maxStudent = 0;
	for (i = 0; i< 10; i++){
		if(studentTotal[i] > 
		studentTotal[maxStudent]){
			maxStudent = i;
		}
	}
	int minDay = 0;
	for (j = 1; j < 7; j++){
		if (dayTotal[j] <
		dayTotal[minDay]){
			minDay = j;
		}
	}
	printf("Weekly Attendence Summary\n");
	
	printf("-----------------------------\n\n");
	
	printf("Total Present Days:\n");
	for (i = 0; i < 10; i++) {
		printf("Student %d: %d\n", i+1,
		studentTotal[i]);
	}
	printf("\nStudent with Highest Attendence: Student %d (%d Days)\n",
	maxStudent + 1,
	studentTotal[maxStudent]);
	printf("\nDay with Lowest Overall Attendence: Day %d\n", minDay + 1);
	
	return 0;
} 
