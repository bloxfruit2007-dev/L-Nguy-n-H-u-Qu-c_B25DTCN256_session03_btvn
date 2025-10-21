#include <stdio.h>
#include <math.h>
int main(){
	float radius, perimeter;
	printf("enter radius:");
	scanf("%f",&radius);
	perimeter = 2 * M_PI * radius;
	printf("perimeter=%.2f",perimeter);
	float acreage = M_PI * pow(radius,2);
	printf("acreage=%.2f",acreage);

	return 0;
}
