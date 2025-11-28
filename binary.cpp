#include<stdio.h>
int main(){
	int x,y,z;
	printf("enter your number:\n");
	scanf("%d",&x);
	for(y=sizeof(int)*8-1;y>=0;y--){
	 if((x>>y)&1){
	 	break;
	 }}
	 for(;y>=0;y--){
	 	printf("%d ",((x>>y) &1));
	}
}
