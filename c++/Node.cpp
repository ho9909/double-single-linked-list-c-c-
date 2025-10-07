#include "Node.h"

Node* Node::AppendFromHead(LinkedList& _ptList, int data) {
	_ptList.m_pCurrent = Node::getNode(data);
	if (data == -858993460) {
		cout << "\n값을 잘못 입력하였습니다.\n";
		return 0;
	}
	if (_ptList.m_pHead) {
		_ptList.m_pCurrent->m_pNext = _ptList.m_pHead;
		_ptList.m_pHead->m_pPrevious = _ptList.m_pCurrent;
	}
	else
		_ptList.m_pTail = _ptList.m_pCurrent;

	_ptList.m_pHead = _ptList.m_pCurrent;
	_ptList.m_uCount++;

	return _ptList.m_pCurrent;
}

Node* Node::AppendFromTail(LinkedList& _ptList, int data) {
	_ptList.m_pCurrent = Node::getNode(data);
	if (data == -858993460) {
		cout << "\n값을 잘못 입력하였습니다.\n";
		return 0;
	}
	if (_ptList.m_pTail) {
		_ptList.m_pCurrent->m_pPrevious = _ptList.m_pTail;
		_ptList.m_pTail->m_pNext = _ptList.m_pCurrent;
	}
	else
		_ptList.m_pHead = _ptList.m_pCurrent;

	_ptList.m_pTail = _ptList.m_pCurrent;
	_ptList.m_uCount++;

	return _ptList.m_pCurrent;
}

void Node::Traversal(LinkedList& _ptList) {
	if (_ptList.m_uCount == 0) {
		cout << "노드 : 노드가 없습니다.\n";
	}
	else {
		int i = 1;
		_ptList.m_pCurrent = _ptList.m_pHead;

		cout << "" << _ptList.m_pCurrent->_iObject;
		
		while (i != _ptList.m_uCount) {
			_ptList.m_pCurrent = _ptList.m_pCurrent->m_pNext;
			cout << " -> " << _ptList.m_pCurrent->_iObject;
			i++;
		}
		cout << "\n";
	}
}

Node* Node::Read(LinkedList& _ptList, unsigned int n) {
	int i = 1;
	_ptList.m_pCurrent = _ptList.m_pHead;

	if (_ptList.m_uCount < n || n <= 0) {
		cout << "\nError : " << n << "번째에 노드가 없습니다.\n";
		return NULL;
	}
	while (1) {
		if (i == n) {
			cout << "\n" << n << "번째 노드에 " << _ptList.m_pCurrent->_iObject << "값이 있습니다.\n";
			break;
		}
		_ptList.m_pCurrent = _ptList.m_pCurrent->m_pNext;
		i++;
	}
	return _ptList.m_pCurrent;
}

Node* Node::insertBefore(LinkedList& _ptList, int data, unsigned int count) {
	if (_ptList.m_uCount == 0) {
		cout << "노드가 없습니다.\n";
		return 0;
	}
	else if (count > _ptList.m_uCount || count <= 0) {
		cout << "기준 노드의 값이 노드의 총 개수보다 큽니다.\n";
		return 0;
	}

	else {
		Node* cur = getNode(data);
		int i = 1;
		_ptList.m_pCurrent = _ptList.m_pHead;
		while (1) {
			if (i == count) {
				if (_ptList.m_pCurrent->m_pPrevious == NULL) {
					_ptList.m_pHead = cur;
				}
				else
					_ptList.m_pCurrent->m_pPrevious->m_pNext = cur;
				cur->m_pPrevious = _ptList.m_pCurrent->m_pPrevious;
				_ptList.m_pCurrent->m_pPrevious = cur;
				cur->m_pNext = _ptList.m_pCurrent;

				_ptList.m_uCount++;
				break;
			}
			_ptList.m_pCurrent = _ptList.m_pCurrent->m_pNext;
			i++;
		}
		return cur;
	}
}

Node* Node::insertAfter(LinkedList& _ptList, int data, unsigned int count) {
	if (_ptList.m_uCount == 0) {
		cout << "노드가 없습니다.\n";
		return 0;
	}
	else if (count > _ptList.m_uCount || count <= 0) {
		cout << "기준 노드의 값이 노드의 총 개수보다 큽니다.\n";
		return 0;
	}
	else {
		Node* cur = getNode(data);
		int i = 1;
		_ptList.m_pCurrent = _ptList.m_pHead;
		while (1) {
			if (i == count) {
				if (_ptList.m_pCurrent->m_pNext == NULL)
					_ptList.m_pTail = cur;
				else
					_ptList.m_pCurrent->m_pNext->m_pPrevious = cur;
				cur->m_pNext = _ptList.m_pCurrent->m_pNext;
				_ptList.m_pCurrent->m_pNext = cur;
				cur->m_pPrevious = _ptList.m_pCurrent;

				_ptList.m_uCount++;
				break;
			}
			_ptList.m_pCurrent = _ptList.m_pCurrent->m_pNext;
			i++;
		}
		return cur;
	}
}

Node* Node::deleteFromHead(LinkedList& _ptList) {
	if (_ptList.m_uCount == 0) {
		cout << "노드가 없습니다.\n";
		return 0;
	}
	else {
		_ptList.m_pCurrent = _ptList.m_pHead;

		if (_ptList.m_pCurrent->m_pNext != NULL) {
			_ptList.m_pCurrent->m_pNext->m_pPrevious = NULL;
			_ptList.m_pHead = _ptList.m_pCurrent->m_pNext;
		}
		else {
			_ptList.m_pHead = NULL;
			_ptList.m_pTail = NULL;
		}

		delete _ptList.m_pCurrent;
		_ptList.m_uCount--;
		
		return _ptList.m_pCurrent;
	}
}

Node* Node::deleteFromTail(LinkedList& _ptList) {
	if (_ptList.m_uCount == 0) {
		cout << "노드가 없습니다.\n";
		return 0;
	}
	else {
		_ptList.m_pCurrent = _ptList.m_pTail;

		if (_ptList.m_pCurrent->m_pPrevious != NULL) {
			_ptList.m_pCurrent->m_pPrevious->m_pNext = NULL;
			_ptList.m_pTail = _ptList.m_pCurrent->m_pPrevious;
		}
		else {
			_ptList.m_pHead = NULL;
			_ptList.m_pTail = NULL;
		}
		delete _ptList.m_pCurrent;
		_ptList.m_uCount--;

		return _ptList.m_pCurrent;
	}
}

Node* Node::deleteHere(LinkedList& _ptList, unsigned int count) {
	if (_ptList.m_uCount == 0) {
		cout<<"생성된 노드가 없습니다\n";
		return 0;
	}
	if (count <= 0 || count > _ptList.m_uCount) {
		cout<<"값을 잘못입력하셨습니다.\n";
		return 0;
	}
	int i = 1;
	_ptList.m_pCurrent = _ptList.m_pHead;

	while (1) {
		if (_ptList.m_uCount == 1) {
			_ptList.m_pHead = _ptList.m_pCurrent;
			_ptList.m_pTail = _ptList.m_pCurrent;
			delete _ptList.m_pCurrent;
			_ptList.m_uCount--;
			break;
		}
		if (i == count) {
			if (_ptList.m_pCurrent == _ptList.m_pHead) {
				deleteFromHead(_ptList);
			}
			else if (_ptList.m_pCurrent == _ptList.m_pTail)
				deleteFromTail(_ptList);
			else {
				_ptList.m_pCurrent->m_pPrevious->m_pNext = _ptList.m_pCurrent->m_pNext;
				_ptList.m_pCurrent->m_pNext->m_pPrevious = _ptList.m_pCurrent->m_pPrevious;
				delete _ptList.m_pCurrent;
				_ptList.m_uCount--;
			}
			break;
		}
		_ptList.m_pCurrent = _ptList.m_pCurrent->m_pNext;
		i++;
	}
	return _ptList.m_pCurrent;
}

void Node::Deleteall(LinkedList& _ptList) {
	if (_ptList.m_uCount == 0) {
		cout << "생성된 노드가 없습니다\n";
	}
	else {
		while (1) {
			if (_ptList.m_uCount == 0) {
				break;
			}
			_ptList.m_pCurrent = _ptList.m_pHead;
			_ptList.m_pHead = _ptList.m_pCurrent->m_pNext;
			if (_ptList.m_pCurrent->m_pNext != NULL) {
				_ptList.m_pCurrent->m_pNext->m_pPrevious = NULL;
			}
			delete(_ptList.m_pCurrent);
			_ptList.m_uCount--;
		}
		_ptList.m_pTail = NULL;
	}
}

Node* Node::Modify(LinkedList& _ptList, unsigned count, int data) {
	_ptList.m_pCurrent = _ptList.m_pHead;
	int i = 1;
	if (_ptList.m_uCount == 0) {
		cout<<"생성된 노드가 없습니다\n";
		return 0;
	}
	if (count <= 0 || count > _ptList.m_uCount) {
		cout<<"값을 잘못입력하셨습니다.\n";
		return 0;
	}
	else {
		while(1)
			if (i == count) {
				_ptList.m_pCurrent->_iObject = data;
				break;
			}
		_ptList.m_pCurrent = _ptList.m_pCurrent->m_pNext;
		i++;
	}
	return _ptList.m_pCurrent;
}

Node* Node::linearSearchByUnique(LinkedList& _ptList, int count) {
	if (_ptList.m_uCount == 0) {
		cout<<"생성된 노드가 없습니다\n";
		return 0;
	}
	_ptList.m_pCurrent = _ptList.m_pHead;
	while (_ptList.m_pCurrent != NULL) {
		for (int i = 1; i <= _ptList.m_uCount; i++) {
			if (count == _ptList.m_pCurrent->_iObject) {
				cout<<"찾은 값 :  "<<_ptList.m_pCurrent->_iObject;
				cout<<"위치 : "<< i;
				cout << "\n";
				break;
			}
			if (_ptList.m_pCurrent == _ptList.m_pTail) {
				if (count != _ptList.m_pCurrent->_iObject) {
					cout<<"찾고자 하는 값이 없습니다.\n";
					break;
				}
			}
			_ptList.m_pCurrent = _ptList.m_pCurrent->m_pNext;

		}
		return _ptList.m_pCurrent;
	}
}

void Node::linearSearchByDuplicate(LinkedList& _ptList, int data) {
	int i = 1;
	int chack = 1;

	if (_ptList.m_uCount == 0) {
		cout << "\n탐색할 노드가 없습니다.\n";
	}
	else {
		_ptList.m_pCurrent = _ptList.m_pHead;
		while (1) {
			if (_ptList.m_pCurrent == NULL) {
				break;
			}
			else if (_ptList.m_pCurrent->_iObject == data) {
				cout << "\n" << data << "값이 " << i << "번째 노드에 있습니다.\n";
				chack = 0;
			}
			_ptList.m_pCurrent = _ptList.m_pCurrent->m_pNext;
			i++;
		}
		if (chack) {
			cout << "\n" << data << "값을 가지고 있는 노드가 없습니다.\n";
		}
	}
}

void Node::sortByBubble(LinkedList& list) {
	list.m_pCurrent = list.m_pHead;
	int temp;

	if (list.m_uCount == 0) {
		cout << "\n노드가 없습니다.\n";
	}
	else {
		for (unsigned int i = 0; i < list.m_uCount; i++) {
			list.m_pCurrent = list.m_pHead;
			for (unsigned int j = 0; j < list.m_uCount - i; j++) {
				if (list.m_pCurrent->m_pNext == NULL) {
					break;
				}

				if (list.m_pCurrent->_iObject > list.m_pCurrent->m_pNext->_iObject) {
					temp = list.m_pCurrent->_iObject;
					list.m_pCurrent->_iObject = list.m_pCurrent->m_pNext->_iObject;
					list.m_pCurrent->m_pNext->_iObject = temp;
				}

				list.m_pCurrent = list.m_pCurrent->m_pNext;
			}
		}
	}
}

void Node::sortByInsertion(LinkedList& _ptList) {
	_ptList.m_pCurrent = _ptList.m_pHead;
	Node* cur;
	int key;

	if (_ptList.m_uCount == 0) {
		cout << "\n노드가 없습니다.\n";
	}

	for (unsigned int i = 0; i < _ptList.m_uCount; i++) {
		cur = _ptList.m_pCurrent->m_pPrevious;
		key = _ptList.m_pCurrent->_iObject;

		while (cur != NULL && cur->_iObject > cur->m_pNext->_iObject) {
			cur->m_pNext->_iObject = cur->_iObject;
			cur->_iObject = key;
			cur = cur->m_pPrevious;
		}
		_ptList.m_pCurrent = _ptList.m_pCurrent->m_pNext;
	}
}

void Node::sortBySelection(LinkedList& _ptList) {
	_ptList.m_pCurrent = _ptList.m_pHead;
	Node* temp;
	int key;

	if (_ptList.m_uCount == 0) {
		cout << "\n노드가 없습니다.\n";
	}

	for (unsigned int i = 0; i < _ptList.m_uCount; i++) {
		temp = _ptList.m_pCurrent;
		while (temp != NULL) {
			if (temp->_iObject < _ptList.m_pCurrent->_iObject) {
				key = temp->_iObject;
				temp->_iObject = _ptList.m_pCurrent->_iObject;
				_ptList.m_pCurrent->_iObject = key;
			}
			temp = temp->m_pNext;
		}
		_ptList.m_pCurrent = _ptList.m_pCurrent->m_pNext;
	}
}