#include<stdio.h>
int main(){
	int a,b=0,i,j;
	int arr[3];
	scanf("%d",&a);
	for(i=0;i<a;i++){
	 for(j=0;j<3;j++){
	 	scanf("%d",&arr[j]);
	 	
	 }
		if(arr[0]&&arr[1]==1||arr[0]&&arr[2]==1||arr[2]&&arr[1]==1)
		b++;
		
	}
	printf("%d",b);
}
