#include <stdio.h>
#include <math.h>
int main(){
	float celsius;
	printf("enter temperature:");
	scanf("%.2f",celsius);
	float fahrenheit = celsius * 9 / 5 + 32;
	printf("fahrenheit:%.2f",fahrenheit);
	return 0;
}
