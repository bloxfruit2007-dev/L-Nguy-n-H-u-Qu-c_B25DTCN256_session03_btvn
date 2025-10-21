#include <stdio.h>
#include <math.h>
int main(){
	int number,number_1,number_2,number_3,number_4;
	printf("number:");
	scanf("%d",&number);
	number_1= number % 10;
	number_2= (number/10) % 10;
	number_3= (number/100) %  10;
	number_4 =number/1000;
    int sum= number_1 + number_2 + number_3 + number_4;
	printf("s= %d",sum);
	return 0;
}	
