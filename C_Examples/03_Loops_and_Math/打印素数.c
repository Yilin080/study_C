#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int is_prime(int a)
{
	if(a <= 1)
	return 0;//小于等于1的数不是素数
	if (a == 2)
		return a;
	if (a % 2 == 0)
		return 0;
	for (int j = 3;j * j <= a;j += 2)
	{
		if (a % j == 0)
			return 0;
	}
	return a;
	
}
int main()
{
	for (int i = 101; i <= 200; i+=2)
	{
		if(is_prime (i) != 0)
		printf("%d ", is_prime(i));
	}//主体部分写打印,函数部分实现判断
	return 0;//偶数除了2都不可能是素数,只需要判断奇数
}