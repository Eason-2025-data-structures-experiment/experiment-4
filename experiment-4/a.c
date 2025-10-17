#define _CRT_SECURE_NO_WARNINGS 1
#include "QUEUE_H.h"
#include <stdio.h>

void QueueInit(QueueNode* Q)
{
	Q->rear = 0;
	Q->front = 0;
	Q->count = 0;
}

int QueueNotEmpty(QueueNode Q)
{
	if (Q.count != 0) {
		printf("队列不为空！\n");
		return 1;
	}
	else {
		printf("队列为空！\n");
		return 0;
	}
}

int QueueAppend(QueueNode* Q, int x)
{
	if (Q->count > 0 && Q->rear == Q->front) {
		printf("队列已满无法插入！\n");
		return 0;
	}
	else
	{
		Q->queue[Q->rear] = x;
		Q->rear = (Q->rear + 1) % 5;
		Q->count++;
		return 1;
	}
}

int QueueDelete(QueueNode* Q, int* x)
{
	if (Q->count == 0) {
		printf("队列为空无法删除！\n");
		return 0;
	}
	else
	{
		*x = Q->queue[Q->front];
		Q->front = (Q->front + 1) % 5;
		Q->count--;
		return 1;
	}
}

int QueueGet(QueueNode Q, int* x)
{
	if (Q.count == 0) {
		printf("队列为空无法获取！");
		return 0;
	}
	else
	{
		*x = Q.queue[Q.front];
		return 1;
	}
}

void menu()
{
	printf("1.初始化队列\n");
	printf("2.判断队列是否为空\n");
	printf("3.插入元素\n");
	printf("4.删除元素\n");
	printf("5.获取队头元素\n");
	printf("0.退出\n");
}

int main() {
	QueueNode Q;
	int x, choice;
	while (1){
		menu();
		printf("请输入操作编号：");
		scanf("%d", &choice);
		getchar();
		switch (choice){
			case 1:
				QueueInit(&Q);
				printf("队列初始化成功！\n");
				break;
			case 2:
				if (QueueNotEmpty(Q)) {
					printf("队列不为空！\n");
				}
				else {
					printf("队列为空！\n");
				}
				break;
			case 3:
				printf("请输入要插入的元素：");
				scanf("%d", &x);
				if (QueueAppend(&Q, x)) {
					printf("元素插入成功！\n");
				}
				break;
			case 4:
				if (QueueDelete(&Q, &x)) {
					printf("删除的元素是：%d\n", x);
				}
				break;
			case 5:
				if (QueueGet(Q, &x)) {
					printf("队头元素是：%d\n", x);
				}
				break;
			case 0:
				printf("退出程序！\n");
				return 0;
			default:
				printf("无效的操作编号！\n");
		}
		
	}

}