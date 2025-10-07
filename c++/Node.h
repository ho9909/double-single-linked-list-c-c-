#pragma once
#include<iostream>
#include<stdlib.h>
#include<string>
#include "LinkedList.h"
using namespace std;

class Node {
private:
	int _iObject;
	Node* m_pNext;
	Node* m_pPrevious;
public:
	Node() { m_pNext = NULL, m_pPrevious = NULL; }
	Node(int d) {
		_iObject = d;
		m_pNext = NULL;
		m_pPrevious = NULL;
	}

	Node* getNode(int data) {
		Node* new_node = new Node(data);
		return new_node;
	}

	Node* AppendFromHead(LinkedList&, int);
	Node* AppendFromTail(LinkedList&, int);

	Node* Read(LinkedList&, unsigned int);

	void Traversal(LinkedList&);

	Node* insertBefore(LinkedList&, int, unsigned int);
	Node* insertAfter(LinkedList&, int, unsigned int);

	Node* deleteFromHead(LinkedList&);
	Node* deleteFromTail(LinkedList&);
	Node* deleteHere(LinkedList&, unsigned int);

	void Deleteall(LinkedList&);

	Node* Modify(LinkedList&, unsigned int, int);

	Node* linearSearchByUnique(LinkedList&, int);
	void linearSearchByDuplicate(LinkedList&, int);
	Node* binarySearchByUnique(LinkedList&, int);
	void binarySearchByDuplicate(LinkedList&, int);

	void sortByBubble(LinkedList&);
	void sortByInsertion(LinkedList&);
	void sortBySelection(LinkedList&);

};