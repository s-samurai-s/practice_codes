#include <stdio.h>
int main(){
	float x,y;
	char operation;
	printf("enter your first number\n");
	scanf("%f",&x);
	printf ("what operation\n");
	scanf (" %c",&operation);
	printf("enter your second number\n");
	scanf("%f",&y);
	switch (operation)
{
	case'+':
		printf("Result:%.2f\n",x+y);
		break;
	case'-':
		printf("Result:%.2f\n",x-y);
		break;
	case'/':
	if(y!=0){	
		printf("Result:%.2f\n",x/y);
	    break;
	}
	else{
		printf("syntax error");
	}break;
	case'*':
		printf("Result:%.2f\n",x*y);
		break;
}
return 0;
}
