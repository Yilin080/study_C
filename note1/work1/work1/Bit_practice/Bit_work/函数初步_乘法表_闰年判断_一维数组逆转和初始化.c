#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//乘法口诀表
//void multiplication(n)
//{
//	int i = 0, j = 0;
//	for (i = 1; i <= n;i++)
//	{
//		for (j = 1;j <= i;j++)
//		{
//			printf("%d X %d = %-2d ", i, j, i * j);
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	multiplication(n);
//	return 0;
//}

//判断是否为闰年
//int is_year(year)
//{
//	if (((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0))
//		return 1;
//	else
//		return 0;
//}
//int main()
//{
//	int year = 0;
//	scanf("%d",&year);
//	if (is_year(year))
//		printf("是闰年");
//	else
//		printf("不是闰年");
//	return 0;
//}

//使用函数进行数组操作
int arr1[10] = { 1,2,4,5,6,9,7,4,3,7 };
//函数init初始化数组全为0
void init()
{
	for (int i = 0;i < 10;i++)
	{
		arr1[i] = 0;
		printf("%d ", arr1[i]);
	}
}
//实现print打印每一个元素
void print()
{
	for (int i = 0;i < 10;i++)
		printf("%d ", arr1[i]);
}
//reverse()函数完成数组元素的逆置
void reverse()
{
	for (int j = 0;j < 5;j++)
	{
		int temp = arr1[9 - j];
		arr1[9 - j] = arr1[j];
		arr1[j] = temp;
	}
}
int main()
{
	printf("最初的数组:\n");
	for (int i = 0;i < 10;i++)
		printf("%d ", arr1[i]);
	printf("\n调用print()函数打印数组的每一个元素\n");
	print();
	printf("\n调用reverse()函数完成数组逆转\n");
	reverse();
	print();
	printf("\n调用init()函数进行初始化:\n");
	init();
	return 0;
}

