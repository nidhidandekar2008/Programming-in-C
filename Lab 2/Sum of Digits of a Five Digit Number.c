#include<stdio.h>
int main() {
	int num,sum;
	scanf("%d",&num);
	if(num>=10000 && num<=99999){
	sum = 0;
	while(num>0){
		sum = num%10 + sum;
		num = num/10;}
		printf("%d",sum);
	}
		else {
			printf("Invalid input");
		}
}
