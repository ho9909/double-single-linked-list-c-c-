#ifndef _LINKEDLIST_INT_H
#define _LINKEDLIST_INT_H

#include "Node.h"

typedef struct {
	Node* m_pHead;
	Node* m_pTail;
	unsigned int  m_uCount;
	Node* m_pCurrent;
}LinkedList;

#endif