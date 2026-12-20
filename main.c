#define _CRT_SECURE_NO_WARNINGS
#include"main.h"
int main()
{//遇到最大的问题是如果玩家输入了非整型的数据，就会循环卡死，用getchar解决了
	srand((unsigned int)time(NULL));
	int input,c = 0;
	int a = (unsigned int)time(NULL);
	do
	{
		menu();
		scanf("%d",&input);
		while ((c = getchar()) != '\n' && c != EOF);
		if (input == 1) 
		{
			printf("开始游戏\n\n");
			game();
			int b = (unsigned int)time(NULL);
			printf("本次游戏用时：%d秒\n", b - a);
		}
		if (input == 0)
		{
			printf("已退出游戏\n");
			return 0;
		}
		if(input != 1 && input != 0)
			printf("输入错误，请从新输入1或0\n");
	} while (input);
}
//思路：先打印一个开始游戏界面（用menu函数实现）
//      之后按照用户的输入判断是开始游戏还是退出游戏界面（用scanf函数和while语句以及if条件判断语句实现实现）
//            这里用getchar函数解决了玩家输入非整型数据卡斯报错的问题
//      开始游戏之后进入主函数game,game函数里面先设置了两个11*11的字符类型数组作为棋盘，设计成11*11是为了方便统计一个格子周围有几个地雷数量
//      定义一个函数init_board用来初始化棋盘，mine棋盘初始化为'0',show棋盘初始化为'*'
//            其中mine棋盘是存放地雷的棋盘，'0'表示没有地雷,'!'表示有地雷，游戏运行时不显现；show棋盘是展示给玩家的棋盘，开始时全部都是'*'
//      新增了函数set_xy专门用来给棋盘添加坐标，方便玩家对地雷进行排查，set_xy函数的操作对象是10*10的数组
//      定义一个函数build，用来打印9*9的棋盘，如果要改变棋盘的大小就通过更改ROWS和COLS
//      定义一个函数set_mine，用来给棋盘里面埋雷，设置了10个地雷，可自定义更改mines的值来改变雷的数量
//      定义一个函数number，用来计算一个坐标周围的地雷数量
//      定义一个函数judge，用来判断用户输入的坐标是否有地雷，并且判断游戏是否胜利，其中调用了函数number来计算坐标周围地雷数
      

