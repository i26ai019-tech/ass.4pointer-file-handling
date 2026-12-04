#include<stdio.h>
int main()
{
	int a[5],b[5];
	int i;
	int *p,*q;
	
	printf("Enter  elements:");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<5;i++)
	{
		p=a;
		q=b;
	}
	for(i=0;i<5;i++)
	{
		*(q+i)=*(p+i);
	}
	printf("copied array element are:");
	for(i=0;i<5;i++)
	{
		printf("%d",&b[i]);
	}
	return 0;
	
}
