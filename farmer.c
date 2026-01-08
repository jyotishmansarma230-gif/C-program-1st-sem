#include <stdio.h>
int main (){
	int length, width, perimeter, area;
	scanf("%d %d", &length, &width);
	area = length * width;
	perimeter = 2 * (length+width);
	printf (" area = %d\n", area);
	printf (" perimeter = %d\n", perimeter);
	return 0;
}
