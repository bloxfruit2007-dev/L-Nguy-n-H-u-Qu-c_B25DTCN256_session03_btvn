#include <stdio.h>
#include <math.h>
int main(){
	int number;
	int result=0 , a,b;
	printf("number:");
	scanf("%d",&number);
	a= number % 10;
	b= number /10;

	result = result * 10 + a;
    a = b % 10;
    b = b / 10;
    result = result * 10 + a;
    a = b % 10;
    b = b / 10;
    result = result * 10 + a;
    a = b % 10;
    b = b / 10;
    result = result * 10 + a;
    
    printf("ket qua la: %d",result );

	return 0;
}	
