#include<stdio.h>
#include<stdlib.h>
struct LinkedList{
	int data;
	struct LinkedList *next; 
};
void Insert(struct LinkedList** head,int newData){
	struct LinkedList *newNode = (struct LinkedList *)malloc(sizeof(struct LinkedList));
    newNode->data = newData;
    newNode->next = *head;
    *head = newNode;
}

void Reverse(struct LinkedList** head){
    struct LinkedList *prev,*current,*next;
    current = *head;
    next = (*head)->next;
    current->next = NULL;
    while(next != NULL){
        prev = current;
        current = next;
        next = next->next; 
        current->next = prev;
    }
    *head = current;
}

void printLinkedList(struct LinkedList* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main()
{
    struct LinkedList *head = NULL;//宣告一個指標變數指向NULL
	
    Insert(&head,3);//傳遞指標變數的位置 以修改內容的地址
    Insert(&head,7);
    Insert(&head,10); 
    
    
    printf("before:\n");
    printLinkedList(head);//沒有要修改 只是需要地址 所以傳指標變數即可
	
    printf("after:\n");
    Reverse(&head);
    printLinkedList(head);
}

/*
*p p是指標變數 存取位置 加*是 1.宣告這是指標變數存取 2.使用時是使用該位置的值
指標變數也有自己的位置
就算只傳指標變數 也要用Type*去接 因為這是他真正的類別
malloc的回傳值也是地址 也要用指標接
指標與struct：(*p).member是正式用法 p->member是方便寫法
*/