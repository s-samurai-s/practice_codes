#include<stdio.h>
int main(){
			printf("   Name: Aftab Nabi  | Roll no: 25P-0584\n------------------------------------------\n\n");
	int a;
	printf("enter odd number of rows:");
	scanf("%d",&a);

	int midpoint;
	midpoint=(a+1)/2;

	int i,j,k;

	for(i=0;i<midpoint;i++)
		printf(" ");
	printf("*\n");

	for(i=1;i<midpoint;i++){
		for(j=0;j<midpoint-i;j++){
			printf(" ");
		}
		printf("*");
		for(k=0;k<2*i-1;k++)
			printf(" ");
		printf("*");
		printf("\n");
	}

	for(i=midpoint-2;i>=1;i--){
		for(j=0;j<midpoint-i;j++){
			printf(" ");
		}
		printf("*");
		for(k=0;k<2*i-1;k++)
			printf(" ");
		printf("*");
		printf("\n");
	}

	for(i=0;i<midpoint;i++)
		printf(" ");
	printf("*\n");
}

