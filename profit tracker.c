#include <stdio.h>
int main(){
	int n, i,total_profit = 0, total_loss = 0, net_balance = 0;
	printf("Enter number of days: ");
	scanf("%d", &n);
	printf("Enter daily profit/loss");
    int records[100];
	for (i = 0; i < n; i++){
		scanf("%d", &records[i]);
		if (records[i] > 0)
		total_profit += records[i];
		else if (records[i] < 0 )
		total_loss += records[i];
		
	}
	net_balance = total_profit + total_loss;
	total_loss = -total_loss;
	printf("Total Profit: %d\n", total_profit);
	printf("Total Loss: %d\n", total_loss);
	printf("Net Balance: %d\n, net_balance");
	return 0;
}
