#include<stdio.h>
#include<string.h>
int main(){
	int i,a=0,b=0,size,cntr=0;
	char arr[101];
	scanf("%[^\n]s",arr);
	size=strlen(arr);
	while(size>0){
		if(arr[cntr]=='1'){
			a++;
			b=0;
		}
		if(arr[cntr]=='0'){
			b++;
			a=0;
		}
		if(a==7 || b==7){
		break;
		}
		cntr++;
		size--;
		}
		if(a==7 || b==7)
		printf("YES\n");
		else
		printf("NO\n");
		
		
		
}
