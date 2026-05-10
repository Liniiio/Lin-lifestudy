#include <stdio.h>
#include <stdlib.h>

#define MaxSize 10
typedef int ElemType;

typedef struct {
	ElemType data;
	int next; // 使用 -1 表示 null
} SLinkList[MaxSize];

// 初始化：将所有 next 置为 -1（空链表）
void InitList(SLinkList a) {
	for (int i = 0; i < MaxSize; i++) {
		a[i].next = -1;
	}
	// 头结点索引为 0，head 指向第一个元素的索引或 -1
	a[0].next = -1;
}

// 按位查找：返回第 n 个节点在数组中的索引（位序从 1 开始）
// 未找到或 n 不合法时返回 -1
int GetNode(SLinkList a, int n) {
	if (n <= 0) return -1;
	int p = a[0].next; // 第一个实际节点
	int i = 1;
	while (p != -1 && i < n) {
		p = a[p].next;
		i++;
	}
	return (i == n && p != -1) ? p : -1;
}

// 按值查找：找到第一个 data == value 的节点，返回该节点在数组中的索引
// 未找到返回 -1
int FindByValue(SLinkList a, ElemType value) {
	int p = a[0].next;
	while (p != -1) {
		if (a[p].data == value) return p;
		p = a[p].next;
	}
	return -1;
}

int main() {
	SLinkList a;
	InitList(a);

	// 简单手工构造一个链表（演示用途）
	// 假设使用索引 1..3 存放数据
	a[1].data = 10; a[1].next = 2;
	a[2].data = 20; a[2].next = 3;
	a[3].data = 30; a[3].next = -1;
	a[0].next = 1; // 头结点指向第一个元素

	int idx;

	// 按值查找
	idx = FindByValue(a, 20);
	if (idx != -1)
		printf("值 20 的节点位序（数组索引）: %d\n", idx);
	else
		printf("未找到值 20\n");

	// 按位查找（例如查第 2 个节点）
	idx = GetNode(a, 2);
	if (idx != -1)
		printf("第 2 个节点的数组索引: %d, 值=%d\n", idx, a[idx].data);
	else
		printf("第 2 个节点不存在\n");

	return 0;
}