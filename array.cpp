#include<stdio.h>
int main(){
	int a,i,j;
	int arr[]={2,4,6,8};
	for (i=3; i>=0;i--){
		arr[i+1]=arr[i];
		
	}
	arr[0]=14;
	for(j=0; j<=4; j++){
		printf("%d ",arr[j]);
	}
	
}
