#include<stdio.h>
int main()
{
	int n,a=0,k,h;
	scanf("%d",&n);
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
	
	scanf("%d",&k);
	
	for(int t=0;t<b;t++)
	{
		all[t]=odd[t];
	}

	for(int l=0;l<a;l++){
		all[b+l]=even[l];
	}
	
	for(int p=0;p<n;p++)
	printf("%d ",all[p]);
	
	
	printf("\n%d\n",all[k-1]);
}

