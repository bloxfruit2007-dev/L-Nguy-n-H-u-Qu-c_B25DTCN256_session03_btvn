#include <stdio.h>
#include <math.h>
int main(){
	float bottom_edge_length;
	printf("bottom edge length:");
	scanf("%f",&bottom_edge_length);
	float height;
	printf("height:");
	scanf("%f",&height);
	float s= (bottom_edge_length * height)/2;
	printf("S= %.2f",s);
	return 0;
}
