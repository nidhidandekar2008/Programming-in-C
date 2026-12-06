#include<stdio.h>
#include<math.h>
void main(){
	float arr[10];
	int i,n;
	float sum=0,Mean, variance=0, Deviation;
	printf("Enter the number of values: ");
	scanf("%d",&n);
	printf("Enter values : ");
	for(i=0;i<n;i++){
		scanf("%f",&arr[i]);
	}
		for(i=0;i<n;i++){
			sum+=(arr[i]);
		}
Mean= sum/n;
printf("Mean = %.2f\n",Mean);
for(i=0;i<n;i++){
	variance+=(arr[i]-Mean)*(arr[i]-Mean)/n;
}
{
	printf("Variance = %.2f\n",variance);}
Deviation = sqrt(variance);{
	printf("Deviation = %.2f\n",Deviation);}
}
