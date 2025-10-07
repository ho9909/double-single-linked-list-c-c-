#include "LinkedList.h"

void LinkedList::Create(LinkedList** _ptList) {
	*_ptList = new LinkedList;
};

void LinkedList::Destroy(LinkedList** _ptList) {
	delete* _ptList;
}