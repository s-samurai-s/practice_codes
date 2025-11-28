#include<stdio.h>
#include<math.h>
int main (){
	int n,i=1;
    float x,y,z=0;
	printf("enter the number of terms:\n");
	scanf("%d",&n);
    printf("enter value of x :\n");
	scanf("%f",&x);
	while(i<=n){
		y= (pow(x,i-1))/(pow(3,i));
		if(i%2==0)
		z=z-y;
		else
		z=z+y;
		
		i++;
	}
	printf("The sum of your series with %d terms at x = %.2f is %.2f\n", n, x, z);
}
