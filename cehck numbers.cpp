#include <stdio.h>
int main(){
	int i,p=0,n=0,zero=0;
	int a[]={5,7,4,2,-24,-7,-2,0,434,0};
    int s= sizeof(a)/sizeof(a[0]);
	for(i=0;i<s;i++){
		if(a[i]>0){
			p++;
		}
		if(a[i]<0){
			n++;		
	}
		if(a[i]==0){
			zero++;
		}
	}
	printf("total zeroes are %d \ntotal positive numbers are %d \ntotal negative numbers are %d \n",zero,p,n);
}
