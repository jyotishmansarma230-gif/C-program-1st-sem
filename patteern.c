#include <stdio.h>
int main(){
	printf("Enter");
	int n;
	
	scanf("%d", &n);
	for (int i=0; i<n; i++){
		for (int j=0; j<n-i-1; j++){
			printf(" ");
			
		}
		for (int k=1;k<= i + 1; k ++){
			printf("%d", k);
			
		}
		for (int j=i ; j>n;j--){
			printf("%d", j);
			
		}
		printf("\n");
	}
}
