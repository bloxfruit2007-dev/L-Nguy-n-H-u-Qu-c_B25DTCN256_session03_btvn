#include <stdio.h>
#include <math.h>
int main(){
	float math_point;
	printf("enter math_point: ");
	scanf("%f", &math_point);
	float literature_point;
	printf("enter literature_point: ");
	scanf("%f",&literature_point);
	float english_point;
	printf("enter english_point: ");
	scanf("%f",&english_point);
	float sum = math_point + literature_point + english_point;
	printf("total: %.2f",sum);
	float average_score = (math_point + literature_point + english_point) / 3;
	printf("average score: %.2f",average_score);

	return 0;
}
