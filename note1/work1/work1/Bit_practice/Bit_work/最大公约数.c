#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	int a = 0, b = 0;
	scanf("%d %d",&a,&b);
	while (b != 0)
	{
		int temp = a % b;
		a = b;
		b = temp;
	}
	printf("%d", a);
	return 0;
}