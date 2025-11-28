#include<stdio.h>
int main(){
	int a;
	int arr[4];
	scanf("%d",&a);
	for(int i=0;i<a;i++){ 
		for(int j =0; j<4;j++)
		scanf("%d",&arr[j]);
		if(arr[0]==arr[1]&&arr[1]==arr[2]&&arr[2]==arr[3])
		printf("yes\n");
		else 
		printf("no\n");
	}
}
