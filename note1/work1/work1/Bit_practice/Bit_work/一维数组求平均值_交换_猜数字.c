#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//int main()
//{
//	int arr1[10];
//	int a = 0;
//	int i = 0;
//	double b = 0;
//	for (i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr1[i]);
//		a += arr1[i];
//	}
//	b = a / 10.0;
//	printf("%f", b);
//	return 0;
//}

//int main()
//{
//	int arr2[4] = {1,3,5,7};
//	int arr3[4] = {2,4,6,8};
//	int arr4[4];
//	printf("交换前arr2:\n");
//		for (int i = 0;i < 4;i++)
//			printf("%d", arr2[i]);
//		printf("\n");
//	printf("交换前arr3:\n");
//	for (int i = 0;i < 4;i++)
//		printf("%d", arr3[i]);
//	printf("\n");
//	for (int i = 0; i < 4; i++)
//	{
//		arr4[i] = arr2[i];
//		arr2[i] = arr3[i];
//		arr3[i] = arr4[i];
//	}
//	printf("交换后arr2:\n");
//	for (int i = 0;i < 4;i++)
//		printf("%d", arr2[i]);
//	printf("\n");
//	printf("交换后arr3:\n");
//	for (int i = 0;i < 4;i++)
//		printf("%d", arr3[i]);
//	printf("\n");
//	return 0;
//
//}

#include<time.h>
#include<stdlib.h>
void game()
{
	int r = rand() % 100 + 1;
	int guess = 0;
	while (1)
	{
		printf("请开始猜数字:");
		scanf("%d", &guess);
		if (guess < r)
			printf("猜小了");
		else if (guess > r)
			printf("猜大了");
		else
		{
			printf("恭喜你猜对了!");
			break;
		}
	}
}
//分模块:生成随机数,猜数字游戏,主体写选择和引导
int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));
	do
	{
		printf("请选择:\n1.开始猜数字游戏\n0.退出\n");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏,欢迎下次再来!");
			break;
		default:
			printf("输入错误,请重新输入");

		}
		
	} while (input);
	return 0;
}