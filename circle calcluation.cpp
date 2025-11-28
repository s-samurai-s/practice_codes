#include <stdio.h>
#define pi 3.14159
int main(){
    int l;
    int 1,2,3;
	float r;
	printf("enter radius of the circle : \n ");
	scanf(" %f",&r);
	printf ("what do you wanna find out about the circle:\n");
	printf("press the corresponding number:\n");
	printf("1. diameter \n2. circumference \n3. area\n");
	scanf("%d",&l);
	switch(l){
	
	case 1:
		printf ("your diameter : %.2f\n", 2*r);
	break;	
	
	case 2 : 
	 printf ("your circumference is :%.2f\n", pi*2*r);
	break;
	
	case 3 :
		printf("your area is: %.2f\n",2*pi*r*r);
		break;
		default:
			printf("invalid input option not available");
			return 0 ;
		}}

