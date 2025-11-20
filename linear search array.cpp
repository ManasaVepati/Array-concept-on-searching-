#include<stdio.h>
int main()
{
	int a[50],n,i,x,flag=0;
	printf("enter array size");
	scanf("%d",&n);
	printf("enter array values");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
printf("enter search element");
scanf("%d",&x);
	for(i=0;i<n;i++)
if(x==a[i])
{
	printf("found");
	flag = 1;
}
if(flag==0)
printf("not found");
	return 0;
}
