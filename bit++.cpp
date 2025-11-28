#include<stdio.h>
int main(){
	int a,x=0;
	char arr[4];
	scanf("%d",&a);
	
	for(int i=0;i<a;i++){
		scanf("%s",arr);
		if(arr[0]== '+' || arr[2]== '+')
		x+=1;
		else 
		x-=1;
	}
	printf("%d",x);
}
