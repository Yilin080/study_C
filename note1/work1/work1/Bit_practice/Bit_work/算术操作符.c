#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>//三个数字比大小
//int main()
//{
//	int a = 0, b = 0, c = 0,temp = 0;
//	scanf("%d %d %d", &a, &b, &c);
//	if (a < b)  //想要做到a > b > c,先将a与b和c分别比较,这样a可以赋值到最大的数
//	{
//		temp = a;
//		a = b;
//		b = temp;
//	}
//	if (a < c) //再比较b和c即可
//	{
//		temp = a;
//		a = c;
//		c = temp;
//	}
//	if (b < c)
//	{
//		temp = b;
//		b = c;
//		c = temp;
//	}
//	printf("%d %d %d",a,b,c);
//	return 0;
//}

//int main()//打印1-100中三的倍数
//{
//	for (int i = 3;i <= 100;i+=3)
//	{
//			printf("%d ", i);
//	}
//	return 0;
//}