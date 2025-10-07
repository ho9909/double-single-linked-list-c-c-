#pragma once
#include<iostream>
#include<stdlib.h>
using namespace std;

extern class Node;

class LinkedList {
public:
	unsigned int m_uCount;
	Node* m_pHead;
	Node* m_pTail;
	Node* m_pCurrent;

	LinkedList() { m_pHead = NULL, m_pTail = NULL, m_pCurrent = NULL, m_uCount = 0; }

	void Create(LinkedList**);
	void Destroy(LinkedList**);
};
