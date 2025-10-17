#define _CRT_SECURE_NO_WARNINGS 1
#include "QUEUE_2_H.h"
#include <stdio.h>
void QueueInit(QueueNode* Q)
{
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
	if (Q->count >= 100) {
		printf("队列已满无法插入！\n");
		return 0;
	}
	else
	{
		Q->queue[(Q->front + Q->count) % 100] = x;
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
		Q->front = (Q->front + 1) % 100;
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



void yannghuiTriangle(int n) {
	QueueNode Q;
	QueueInit(&Q);
	QueueAppend(&Q, 1); //第一行元素入队
	int temp;
	for(int line = 1; line <= n; line++) {
		QueueAppend(&Q, 1);//每行第一个元素入队
		for (int i = n - 1; i >= line; i--) {
			printf(" ");//打印空格
		}
		int prev, curr, count = line;
		for (int i = 1; i < count; i++) {
			QueueDelete(&Q, &prev);
			printf("%d ", prev);
			QueueGet(Q, &curr);
			int temp = prev + curr;
			QueueAppend(&Q, temp);
		}
		QueueDelete(&Q, &temp);
		printf("%d\n", temp);
		QueueAppend(&Q, 1);//每行最后一个元素入队
		
	}


}

int main() {
	int n;
	printf("请输入杨辉三角的行数：");
	scanf("%d", &n);
	yannghuiTriangle(n);
	return 0;
}