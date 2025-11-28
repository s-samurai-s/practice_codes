#include<stdio.h>
#include<strings.h>
int main(){
	int a,b,f=0;
	scanf("%d %d",&a,&b);
	char face[a][b+1];
	for(int i=0;i<a;i++)
	scanf("%s",face[i]);
	for(int k=0;k<a-1;k++){
		for(int j=0;j<b-1;j++){
		char block[4] = {face[k][j], face[k][j+1], face[k+1][j], face[k+1][j+1]};
       int f = 0, a = 0, c = 0, e = 0;

		for(int t = 0; t < 4; t++){
			    if(block[t] == 'f') f++;
			    if(block[t] == 'a') a++;
			    if(block[t] == 'c') c ++;
			    if(block[t] == 'e') e++;
			}

			if(f == 1 && a == 1 && c == 1 && e == 1)
			    f++;

		}
}	
		printf("%d",f);

	
}
