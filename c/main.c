#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <Windows.h>
#include "LinkedList.h"

extern void Create(LinkedList** _ptList);
extern void Destory(LinkedList** _ptList);
extern Node* GetNode(int _iObject, LinkedList* _ptList);
extern void Traversal(LinkedList* _ptList);
extern Node* AppendFromHead(LinkedList* _ptList, int _iObject);
extern Node* AppendFromTail(LinkedList* _ptList, int _iObject);
extern Node* InsertAfter(LinkedList* _ptList, int _iObject, int count);
extern Node* InsertBefore(LinkedList* _ptList, int _iObject, int count);
extern Node* DeleteFromHead(LinkedList* _ptList);
extern Node* DeleteFromTail(LinkedList* _ptList);
extern Node* Delete(LinkedList* _ptList, int count);
extern Node* Modify(LinkedList* _ptList, int count, unsigned int _iObject);
extern Node* LinearSearchByUnique(LinkedList* _ptList, int count);
extern Node* BinarySearchByUnique(LinkedList* _ptList, int count);
extern void Deleteall(LinkedList* _ptList);
extern void LinearSearchByDuplicate(LinkedList* _ptList, int count);
extern void BinarySearchByDuplicate(LinkedList* _ptList, int count);
extern void SortByBubble(LinkedList* _ptList);
extern void SortByInsertion(LinkedList* _ptList);
extern void SortBySelection(LinkedList* _ptList);

int main(void) {
	int list=0;
	int number=0;
	int count=0;
	int Max = 100000000;
	int flag;
	LinkedList* _ptList = NULL;
	Create(&_ptList);
	GetNode(2, _ptList);
	GetNode(3, _ptList);
	GetNode(4, _ptList);
	GetNode(1, _ptList);
	GetNode(5, _ptList);
	
	while (true) {

		do {
			flag = 0;
			printf("=================================================\n");
			printf("1. 노드 생성\n");
			printf("2. 임의 위치 값 읽기\n");
			printf("3. 노드 순회\n");
			printf("=================================================\n");
			printf("4. 앞 노드 추가\n");
			printf("5. 뒤 노드 추가\n");
			printf("6. 기준 노드 앞 삽입\n");
			printf("7. 기준 노드 뒤 삽입\n");
			printf("=================================================\n");
			printf("8. 앞 노드 삭제\n");
			printf("9. 뒤 노드 삭제\n");
			printf("10. 임의 위치 삭제\n");
			printf("11. 모든 노드 삭제\n");
			printf("=================================================\n");
			printf("12. 임의 노드 수정\n");
			printf("13. 단일 선형 탐색\n");
			printf("14. 다중 선형 탐색\n");
			printf("15. 단일 이진 탐색\n");
			printf("16. 다중 이진 탐색\n");
			printf("=================================================\n");
			printf("17. 거품 정렬\n");
			printf("18. 삽입 정렬\n");
			printf("19. 선택 정렬\n");
			printf("=================================================\n");
			printf("\n");
			printf("20. 프로그램종료 및 관리구조 소멸\n");
			printf("\n");
			printf("1~20까지 중에서 번호를 입력하세요 : ");

			if (!scanf_s("%d", &list)) {
				system("cls");
				printf("1부터 22의 사이의 값만 입력하십시오\n");
				printf("\n");
				flag = 1;
				while (number = getchar() != '\n' && number != EOF);
			}

		} while (flag);
		if (list > 20 || list < 1) {
			system("cls");
			printf("1부터 22의 사이의 값만 입력하십시오\n");
			printf("\n");

		}
		
		switch (list) {
		case 1:
			system("cls");
			printf("1. 노드 생성\n");
			do {
				flag = 0;
				printf("값을 입력하시오 :");
				if (!scanf_s("%d", &number)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			if (number > Max) {
				printf("값이 잘못 입력되었습니다.\n");
				printf("\n");
			}
			GetNode(number, _ptList);
			printf("\n");
			break;

		case 2:
			system("cls");
			printf("2. 임의 위치 값 읽기\n");
			do {
				flag = 0;
				printf("읽고자 하는 위치의 번호를 입력하세요 :");
				if (!scanf_s("%d", &number)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			Read(_ptList, number);
			printf("\n");
			break;
		case 3:
			system("cls");
			printf("3. 노드 순회\n");
			Traversal(_ptList);
			printf("\n");
			break;
		case 4:
			system("cls");
			printf("4. 앞 노드 추가\n");
			do {
				flag = 0;
				printf("값을 입력하시오 :");
				if (!scanf_s("%d", &number)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			if (number > Max) {
				printf("값이 잘못 입력되었습니다.\n");
				printf("\n");
			}
			AppendFromHead(_ptList, number);
			printf("\n");
			break;
		case 5:
			system("cls");
			printf("5. 뒤 노드 추가\n");
			do {
				flag = 0;
				printf("값을 입력하시오 :");
				if (!scanf_s("%d", &number)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			if (number > Max) {
				printf("값이 잘못 입력되었습니다.\n");
				printf("\n");
			}
			AppendFromTail(_ptList, number);
			printf("\n");
			break;
		case 6:
			system("cls");
			printf("6. 기준 노드 앞 삽입\n");
			do {
				flag = 0;
				printf("값을 입력하시오 :");
				if (!scanf_s("%d", &number)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			do {
				flag = 0;
				printf("삽입 위치를 입력하시오 :");
				if (!scanf_s("%d", &count)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			if (number > Max) {
				printf("값이 잘못 입력되었습니다.\n");
				printf("\n");
			}
			InsertBefore(_ptList, number, count);
			printf("\n");
			break;
		case 7:
			system("cls");
			printf("7. 기준 노드 뒤 삽입\n");
			do {
				flag = 0;
				printf("값을 입력하시오 :");
				if (!scanf_s("%d", &number)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			do {
				flag = 0;
				printf("삽입 위치를 입력하시오 :");
				if (!scanf_s("%d", &count)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			if (number > Max) {
				printf("값이 잘못 입력되었습니다.\n");
				printf("\n");
			}
			InsertAfter(_ptList, number, count);
			printf("\n");
			break;
		case 8:
			system("cls");
			printf("8. 앞 노드 삭제\n");
			DeleteFromHead(_ptList);
			break;
		case 9:
			system("cls");
			printf("9.뒤 노드 삭제\n");
			DeleteFromTail(_ptList);
			break;
		case 10:
			system("cls");
			printf("10. 임의 위치 삭제\n");
			do {
				flag = 0;
				printf("몇번째를 삭제하시겠습니까? ");
				if (!scanf_s("%d", &count)) {
					printf("값이 잘못 입력되었습니다.\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			Delete(_ptList,count);
			printf("\n");
			break;
		case 11:
			system("cls");
			printf("11. 모든 노드 삭제\n");
			Deleteall(_ptList);
			printf("\n");
			break;
		case 12:
			system("cls");
			printf("12. 임의 노드 수정\n");
			do {
				flag = 0;
				printf("몇번째 위치를 수정하시겠습니까?");
				if (!scanf_s("%d", &count)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			do {
				flag = 0;
				printf("수정할 값을 입력하세요 : ");
				if (!scanf_s("%d", &number)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			if (number > Max) {
				printf("값이 잘못 입력되었습니다.\n");
				printf("\n");
			}
			Modify(_ptList, count,number);
			break;
		case 13:
			system("cls");
			printf("13. 단일 선형 탐색\n");
			do {
				flag = 0;
				printf("어떤 값을 찾으시겠습니까?");
				if (!scanf_s("%d", &number)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			LinearSearchByUnique(_ptList,number);
			break;
		case 14:
			system("cls");
			printf("14. 다중 선형 탐색\n");
			do {
				flag = 0;
				printf("어떤 값을 찾으시겠습니까?");
				if (!scanf_s("%d", &number)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			LinearSearchByDuplicate(_ptList, number);
			break;
		case 15:
			system("cls");
			printf("15. 단일 이진 탐색\n");
			do {
				flag = 0;
				printf("찾고자하는 값을 입력하세요 : ");
				if (!scanf_s("%d", &number)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			BinarySearchByUnique(_ptList, number);
			break;
		case 16:
			system("cls");
			printf("16. 다중 이진 탐색\n");
			do {
				flag = 0;
				printf("찾고자하는 값을 입력하세요 : ");
				if (!scanf_s("%d", &number)) {
					printf("값이 잘못 입력되었습니다.\n");
					printf("\n");
					flag = 1;
					while (number = getchar() != '\n' && number != EOF);
				}
			} while (flag);
			BinarySearchByDuplicate(_ptList, number);
			break;
		case 17:
			system("cls");
			printf("17. 거품 정렬\n");
			SortByBubble(_ptList);
			break;
		case 18:
			system("cls");
			printf("18. 삽입 정렬\n");
			SortByInsertion(_ptList);
			break;
		case 19:
			system("cls");
			printf("19. 선택 정렬\n");
			SortBySelection(_ptList);
			break;
		case 20:
			system("cls");
			printf("20. 프로그램종료 및 관리구조 소멸\n");
			if (_ptList != NULL) {
				Destory(&_ptList);
				printf("관리구조가 소멸되었습니다.\n");
			}
			else
				printf("관리구조가 아직 생성되지 않았습니다.\n");
				return 0;
			exit(1);
			break;
		}

	}

}