#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>
#include "LinkedList.h"
#include "Node.h"


void Create(LinkedList** _ptList) {
	*_ptList = (LinkedList*)calloc(1, sizeof(LinkedList));
}

void Destory(LinkedList** _ptList) {
	 free(*_ptList);

}


Node* GetNode(int _iObject, LinkedList* _ptList)
{
	if (_ptList == NULL) {
		printf("관리구조가 아직 생성되지 않았습니다.\n");
		return 0;
	}
	Node* pNode = (Node*)malloc(sizeof(Node));
	pNode->m_pNext = NULL;
	pNode->m_pPrevious = pNode;
	pNode->m_iObject = _iObject;
	if (_ptList->m_pHead == NULL) {
		_ptList->m_pHead = pNode;
		_ptList->m_pTail = pNode;
		(_ptList->m_uCount)++;
	}
	else if (_ptList->m_pHead != NULL && _ptList->m_pTail == NULL) {
		_ptList->m_pTail = pNode;
		pNode->m_pPrevious = _ptList->m_pHead;
		_ptList->m_pHead->m_pNext = pNode;
		(_ptList->m_uCount)++;
	}
	else {
		Node* newnode = _ptList->m_pHead;
		_ptList->m_pTail->m_pNext = pNode;
		pNode->m_pPrevious = _ptList->m_pTail;
		_ptList->m_pTail = pNode;
		(_ptList->m_uCount)++;
	}
	return pNode;
}

Node* Read(LinkedList* _ptList, unsigned int count)
{
	if (_ptList == NULL) {
		printf("관리구조가 아직 생성되지 않았습니다.\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다..\n");
		return 0;
	}
	if (count > _ptList->m_uCount) {
		printf("찾고자 하는 위치가 생성된 노드의 개수보다 큽니다.\n");
		return 0;
	}
	Node* tmep = _ptList->m_pHead;
	while (tmep != _ptList->m_pTail) {
		for (int i = 1; i <= _ptList->m_uCount; i++) {
			if (i == count) {
				printf("%d", tmep->m_iObject);
				printf("\n");
			}
			tmep = tmep->m_pNext;
		}

		break;
	}
	return tmep;
}


Node* AppendFromHead(LinkedList* _ptList, int _iObject)
{
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	Node* pNode = (Node*)malloc(sizeof(Node));
	pNode->m_pNext = NULL;
	pNode->m_pPrevious = pNode;
	pNode->m_iObject = _iObject;
	if (_ptList->m_pHead == NULL) {
		_ptList->m_pHead = pNode;
		_ptList->m_pTail = pNode;
		(_ptList->m_uCount)++;
	}
	else {
		pNode->m_pNext = _ptList->m_pHead->m_pPrevious;
		_ptList->m_pHead->m_pPrevious = pNode->m_pPrevious;
		_ptList->m_pHead = pNode;
		(_ptList->m_uCount)++;
	}
	return pNode;
}

Node* AppendFromTail(LinkedList* _ptList, int _iObject)
{
	if (_ptList == NULL) {
	printf("관리구조를 먼저 생성하세요\n");
	return 0;
	}
	Node* pNode = (Node*)malloc(sizeof(Node));
	pNode->m_pNext = NULL;
	pNode->m_pPrevious = pNode;
	pNode->m_iObject = _iObject;
	if (_ptList->m_pHead == NULL) {
		_ptList->m_pHead = pNode;
		_ptList->m_pTail = pNode;
		(_ptList->m_uCount)++;
	}
	else {
		Node* newnode = _ptList->m_pHead;
		_ptList->m_pTail->m_pNext = pNode;
		pNode->m_pPrevious = _ptList->m_pTail;
		_ptList->m_pTail = pNode;
		(_ptList->m_uCount)++;
	}
	return pNode;
}

Node* InsertAfter(LinkedList* _ptList, int _iObject, int count)
{
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다.\n");
		return 0;
	}
	if (count > _ptList->m_uCount) {
		printf("입력한 기준 노드의 값이 생성된 노드의 개수보다 큽니다.\n");
		return 0;
	}
	Node* node = _ptList->m_pHead;
	Node* pNode = (Node*)malloc(sizeof(Node));
	pNode->m_pNext = NULL;
	pNode->m_pPrevious = pNode;
	pNode->m_iObject = _iObject;

	for (int i = 1; i <= _ptList->m_uCount; i++)
	{
		if (node== _ptList->m_pTail) {
			pNode->m_pNext = NULL;
			pNode->m_pPrevious = node;
			node->m_pNext = pNode;
			_ptList->m_pTail = pNode;
			(_ptList->m_uCount)++;
			break;
		}
		else if (i == count)
		{
			pNode->m_pPrevious = node;
			pNode->m_pNext = node->m_pNext;
			node->m_pNext->m_pPrevious = pNode;
			node->m_pNext = pNode;
			(_ptList->m_uCount)++;
			break;
		}
			node = node->m_pNext;
	}
	return node;
}

Node* InsertBefore(LinkedList* _ptList, int _iObject, int count)
{
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다.\n");
		return 0;
	}
	if (count > _ptList->m_uCount) {
		printf("입력한 기준 노드의 값이 생성된 노드의 값보다 큽니다.\n");
		return 0;
	}

	Node* node = _ptList->m_pHead;
	Node* pNode = (Node*)malloc(sizeof(Node));
	pNode->m_pNext = NULL;
	pNode->m_pPrevious = pNode;
	pNode->m_iObject = _iObject;

	for (int i = 1; i <= _ptList->m_uCount; i++)
	{
		if (node ==_ptList->m_pHead && i == count) {
			pNode->m_pPrevious = pNode;
			pNode->m_pNext = node;
			node->m_pPrevious = pNode;
			_ptList->m_pHead = pNode;
			(_ptList->m_uCount)++;
			break;
		}
		else if (i == count)
		{
			pNode->m_pNext = node;
			pNode->m_pPrevious = node->m_pPrevious;
			node->m_pPrevious->m_pNext = pNode;
			node->m_pPrevious = pNode;
			(_ptList->m_uCount)++;
			break;
		}
		node = node->m_pNext;
	}
	return node;
}
Node* DeleteFromHead(LinkedList* _ptList)
{
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다\n");
		return 0;
	}

	Node* tmp = _ptList->m_pHead->m_pNext;
	Node* cur = _ptList->m_pHead;
	free(cur);
	_ptList->m_pHead = tmp;
	(_ptList->m_uCount)--;
	return tmp;
}
Node* DeleteFromTail(LinkedList* _ptList)
{
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다\n");
		return 0;
	}

	Node* tmp = _ptList->m_pTail->m_pPrevious;
	Node* cur = _ptList->m_pTail;
	free(cur);
	_ptList->m_pTail = tmp;
	tmp->m_pNext = NULL;
	(_ptList->m_uCount)--;
	return tmp;
}

Node* Delete(LinkedList* _ptList, int count) {
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다\n");
		return 0;
	}
	if (count > _ptList->m_uCount-1) {
		printf("입력한 값이 노드의 총 개수보다 큽니다.\n");
		return 0;
	}
	Node* cur = _ptList->m_pHead;
	Node* tmp = (Node*)malloc(sizeof(Node));
	for (int i = 1; i <= _ptList->m_uCount; i++) {
		if (count == 1 && cur == _ptList->m_pHead) {
			_ptList->m_pHead = cur->m_pNext;
			cur->m_pNext->m_pPrevious = cur;
			free(cur);
			(_ptList->m_uCount)--;
			break;
		}
		if (cur == _ptList->m_pTail) {
			_ptList->m_pTail == cur->m_pPrevious;
			cur->m_pPrevious->m_pNext = NULL;
			free(cur);
			(_ptList->m_uCount)--;
			break;
		}
		if (i == count) {
			tmp->m_pNext = cur->m_pNext;
			tmp->m_pPrevious = cur->m_pPrevious;
			cur->m_pPrevious->m_pNext = tmp->m_pNext;
			cur->m_pNext->m_pPrevious = tmp->m_pPrevious;
			free(cur);
			(_ptList->m_uCount)--;
			break;
		}
		cur = cur->m_pNext;
	}
	return tmp;
}

Node* Modify(LinkedList* _ptList, int count, unsigned int _iObject) {
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다\n");
		return 0;
	}

	Node* node = _ptList->m_pHead;
	for (int i = 1; i <= _ptList->m_uCount; i++) {
		if (i == count) {
			node->m_iObject = _iObject;
		}
		node = node->m_pNext;
	}
	return node;
}

Node* LinearSearchByUnique(LinkedList* _ptList, int count) {
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다\n");
		return 0;
	}

	Node* tmp = _ptList->m_pHead;
	while (_ptList->m_pHead != NULL) {
		for (int i = 0; i < _ptList->m_uCount; i++) {
			if (tmp->m_iObject == count) {
				printf("찾은 값 : %d ", tmp->m_iObject);
				printf("위치 : %d", i+1);
				printf("\n");
				break;
			}
			if (tmp->m_iObject != count) {
				printf("찾고자 하는 값이 없습니다.\n");
				return 0;
			}
			tmp = tmp->m_pNext;
			if (tmp == _ptList->m_pTail->m_pNext) {
				break;
			}
		}
		return tmp;
	}
}

Node* BinarySearchByUnique(LinkedList* _ptList, int count) {
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다\n");
		return NULL;
	}

	float center =roundf((_ptList->m_uCount)*0.5);
	Node* cur = _ptList->m_pHead;
	Node* sub = (Node*)malloc(sizeof(Node));

	for (int i = 0; i < _ptList->m_uCount; i++) {
		if (i == center) {
			sub = cur;
			break;
		}
		cur = cur->m_pNext;
	}
	while (_ptList->m_pHead != NULL) {
		if (count > sub->m_iObject) {
			for (int j = center; j < _ptList->m_uCount; j++) {
				if (count == sub->m_iObject) {
					printf("찾은 값 : %d ", sub->m_iObject);
					printf("위치 : %d", j+1);
					printf("\n");
					break;
				}
				if (sub->m_iObject != count) {
					printf("찾고자 하는 값이 없습니다.\n");
					return 0;
				}
				sub = sub->m_pNext;
			}
	
		}
		else if (count == sub->m_iObject) {
			printf("찾은 값 : %d ", sub->m_iObject);
			printf("\n");
		}
		else if (count < sub->m_iObject) {
			for (int k = center; k >= 0; k--) {
				if (count == sub->m_iObject) {
					printf("찾은 값 : %d ", sub->m_iObject);
					printf("위치 : %d", k + 1);
					printf("\n");
					break;
				}
				if (sub->m_iObject != count) {
					printf("찾고자 하는 값이 없습니다.\n");
				}
				sub = sub->m_pPrevious;

			}

		}
		return sub;
	}

}
void Traversal(LinkedList* _ptList)
{
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다\n");
		return 0;
	}

	Node* newnode = _ptList->m_pHead;
		for (int i = 0; i < _ptList->m_uCount; i++) {
			if (newnode->m_iObject == NULL) {
				break;
			}
			else {
				printf("%d   ", newnode->m_iObject);
				newnode = newnode->m_pNext;
			}

		}
		printf("\n");
		return newnode;
}

void Deleteall(LinkedList* _ptList)
{
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다\n");
		return 0;
	}
	for (int i = 0; i < 100000; i++) {
		DeleteFromHead(_ptList);
		if (_ptList->m_pHead == NULL) {
			break;
		}
	}
}

void LinearSearchByDuplicate(LinkedList* _ptList, int count)
{
	if (_ptList == NULL) {
		printf("관리구조가 아직 생성되지 않았습니다.\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("생성된 노드가 없습니다\n");
		return 0;
	}

	Node* tmp = _ptList->m_pHead;
	while (tmp != NULL) {
		for (int i = 1; i <= _ptList->m_uCount; i++) {
			if (tmp->m_iObject != count) {
				printf("찾고자 하는 값이 없습니다.\n");
				return 0;
			}
			if (tmp->m_iObject == count) {
				printf("찾은 값 : %d ", tmp->m_iObject);
				printf("위치 : %d", i);
				printf("\n");
				if (tmp == NULL) {
					break;
				}
				if (tmp == _ptList->m_pTail) {

					return 0;
				}

			}
			tmp = tmp->m_pNext;

		}

	}
}
void BinarySearchByDuplicate(LinkedList* _ptList, int count)
{
	if (_ptList == NULL) {
		printf("관리구조가 아직 생성되지 않았습니다.\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("노드를 먼저 생성하십시오\n");
		return NULL;
	}

	float center = roundf((_ptList->m_uCount) * 0.5);
	Node* cur = _ptList->m_pHead;
	Node* sub = (Node*)malloc(sizeof(Node));

	while (_ptList->m_pHead != NULL) {
		for (int i = 0; i < _ptList->m_uCount; i++) {
			if (i == center) {
				sub = cur;
				break;
			}
			cur = cur->m_pNext;
		}
		if (count >= sub->m_iObject) {
			for (int j = center; j < _ptList->m_uCount; j++) {

				if (count == sub->m_iObject) {
					printf("찾은 값 : %d ", sub->m_iObject);
					printf("찾은 위치 : %d", j + 1);
					printf("\n");

				}
				if (count != sub->m_iObject) {
					printf("찾고자 하는 값이 리스트에 있지 않습니다.\n");
					return 0;
				}
				sub = sub->m_pNext;

			}

		}
		else if (count == sub->m_iObject) {
			printf("찾은 값 : %d ", sub->m_iObject);
			printf("찾은 위치 : %d", center);
			printf("\n");
		}
		else if (count <= sub->m_iObject) {
			for (int k = center; k > 0; k--) {
				if (count == sub->m_iObject) {
					printf("찾은 값 : %d ", sub->m_iObject);
					printf("찾은 위치 : %d", k + 1);
					printf("\n");
				}
				if (count != sub->m_iObject) {
					printf("찾고자 하는 값이 리스트에 있지 않습니다.\n");
				}
				sub = sub->m_pPrevious;
			}

		}
		return sub;
	}
}
void swap(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}

void SortByBubble(LinkedList* _ptList) {
	if (_ptList == NULL) {
		printf("관리구조를 먼저 생성하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("노드가 생성되지 않았습니다.\n");
		return 0;
	}
	Traversal(_ptList);
	Node* p = (Node*)malloc(sizeof(Node));
	Node* ptr = NULL;
	int temp;
	while (_ptList->m_pHead != _ptList->m_pTail) {
		p = _ptList->m_pHead;
		do {
			if (p->m_iObject > p->m_pNext->m_iObject) {
				temp = p->m_iObject;
				p->m_iObject = p->m_pNext->m_iObject;
				p->m_pNext->m_iObject = temp;
				Traversal(_ptList);
			}
			p = p->m_pNext;
		} while (p != _ptList->m_pTail);

		_ptList->m_pTail = _ptList->m_pTail->m_pPrevious;
	}
	return _ptList->m_pTail;
}

void SortByInsertion(LinkedList* _ptList)
{
	if (_ptList == NULL) {
		printf("관리구조를 먼저 실행하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("정렬할 수 있는 노드가 없습니다.\n");
		return 0;
	}
	Traversal(_ptList);
	printf("\n");
	Node* p, * temp;
	p = _ptList->m_pHead;
	while(p->m_pNext != NULL) {
		if (p->m_iObject > p->m_pNext->m_iObject)
		{
			temp = p->m_pNext; // 앞으로 옮겨야할 노드를 temp에 저장
			p->m_pNext = p->m_pNext->m_pNext; // temp에 저장한 놈을 빼고 연결 합니다.
			temp->m_pNext = _ptList->m_pHead; // temp의 link는 가장 첫 자리를 가리킵니다.
			_ptList->m_pHead = p = temp;
			Traversal(_ptList);
			printf("\n");
			continue;
			if (p->m_pNext == NULL) {
				break;
			}
		}
		p = p->m_pNext;
	}
	return _ptList->m_pHead;
}


void SortBySelection(LinkedList* _ptList)
{
	if (_ptList == NULL) {
		printf("관리구조를 먼저 실행하세요\n");
		return 0;
	}
	if (_ptList->m_pHead == NULL) {
		printf("정렬할 수 있는 노드가 없습니다.\n");
		return 0;
	}
	Traversal(_ptList);
	Node* s = _ptList->m_pHead;
	Node* s_1 = _ptList->m_pHead;
	int min;
	int array[100];
	int index, temp;
	for (int i = 0; i < _ptList->m_uCount; i++) {
		array[i] = s->m_iObject;
		s = s->m_pNext;
	}
	for (int i = 0; i <= _ptList->m_uCount-1; i++) {
		min = 9999;
		for (int j = i; j < _ptList->m_uCount; j++) {
			if (min > array[j]) {
				min = array[j];
				index = j;
			}
		}
		temp = array[i];
		array[i] = array[index];
		array[index] = temp;
	}

	for (int k = 0; k < _ptList->m_uCount; k++) {

		s_1->m_iObject = array[k];
		s_1 = s_1->m_pNext;
		Traversal(_ptList);
	}
	return s, s_1;
}
