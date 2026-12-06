#include<stdio.h>
int main() {
	int i,j,m,n,matrix[10][10];
	printf("Enter no of rows, columns: ");
	scanf("%d %d", &m, &n);
printf("Enter elements of matrix:\n");
	for(i=0;i<m;i++){
	for(j=0;j<n;j++){
		scanf("%d",&matrix[i][j]);}
	}
	if(m!=n){
		printf("Matrix must be square matrix\n");
		return 0;
	}
	int flag = 1;
	for(i=0;i<n;i++){
		for(j=i+1;j<n;j++){
			if(matrix[i][j]!=0){
	flag=0;
	break;}
		}}
	if(flag==1){
		printf("Lower triangular matrix\n");
	}else{
		printf("Not a lower triangular matrix\n");}
	return 0;
	}
	
