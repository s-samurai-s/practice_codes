#include<stdio.h>
int main()
{
	int n,a=0,k,h;
	scanf("%ld",&n);
	h=n/2;
	int even[h];
	int odd[h+1];
	
	int all[n];
	
	for(int i=1;i<=n;i++)
	{
		if(i%2==0)
		{
			even[a]=i;
			++a;
		}
	}
	
	int b=0;
	for(int j=1;j<=n;j++)
	{
		if(j%2!=0)
		{
			odd[b]=j;
			++b;
		}
	}
	
	scanf("%ld",&k);
	
	for(int t=0;t<b;t++)
	{
		all[t]=odd[t];
	}

	for(int l=0;l<a;l++){
		all[b+l]=even[l];
	}	
	
	printf("%ld\n",all[k-1]);
	return 0;
	}

