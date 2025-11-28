#include<stdio.h>
int main(){
	int a;
	printf("enter the number of rows in your diamond (should be only odd):");
	scanf("%d",&a);
	
    int midpoint;
    midpoint=(a+1)/2;
    
    int i,j,k;
    for(i=0;i<midpoint;i++){
    	for(j=0;j<midpoint-i;j++)
    	printf(" ");
       for(k=0;k<i*2-1;k++)
       printf("*");
       printf("\n");
	}
	
	for(i=midpoint;i>0;i--){
	
		for(j=midpoint-i;j>0;j--)
		printf(" ");
		for(k=i*2-1;k>0;k--)
		printf("*");
		printf("\n");
}
}

