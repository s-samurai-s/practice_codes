#include<stdio.h>
#include<string.h>
int main(){
	int a,b,i;
	scanf("%d",&a);
	char word[a][100];
	for(i=0;i<a;i++){
		scanf("%s",word[i]);
	}
	int j,k,l,len;
	for(i=0;i<a;i++){
		len=0;
		len=strlen(word[a]);
		
		for(k=1;k<j;k++)
		l++;
	}
	for(i=0;i<a;i++)
	printf("%c %d %c\n",word[i][0],l,word[i][len-1]);
}

