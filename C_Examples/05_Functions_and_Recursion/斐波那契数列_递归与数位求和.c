#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//int F(int i)//递归
//{
//	if ((i == 1) || (i == 2))
//	{
//		return 1;
//	}
//	else
//	{
//		return F(i - 1) + F(i - 2);
//	}
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	printf("%d",F(n));
//	return 0;
//}

////非递归数组
//int main()
//{
//	int arr[100] = {0,1,1};
//	int n = 0;
//	scanf("%d", &n);
//	for (int i = 2;i <= n;i++)
//	{
//		arr[i] = arr[i - 1] + arr[i - 2];
//	}
//	printf("%d", arr[n]);
//	return 0;
//}

//实现n的K次方
//long long power(int n,int k)
//{
//	if(k > 1)
//	return n * power(n, k - 1);
//}
//int main()
//{
//	int n = 0,k = 0;
//	scanf("%d %d", &n,&k);
//	printf("%lld", power(n,k));
//	return 0;
//}

//递归实现一个数的每位之和
int DigitSum(int n)
{
	int sum = 0;
	if (n > 0)
	{
		sum = DigitSum(n / 10);
		sum += n % 10;
	}
	return sum;
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	printf("%d", DigitSum(n));
	return 0;
}