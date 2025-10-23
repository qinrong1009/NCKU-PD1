#include<stdio.h>
#include<stdlib.h>

struct LinkedList{
	int data;
	struct LinkedList *next; 
};

// O <- head(main) <- head(function)
void Insert(struct LinkedList ** head,int newData){
	struct LinkedList *newNode = (struct LinkedList *)malloc(sizeof(struct LinkedList));
    newNode->data = newData;
    newNode->next = *head;
    *head = newNode;
}

void Delete(struct LinkedList** head,int delData)
{
    struct LinkedList *cur,*temp;
    cur = *head;
	while((cur)->data != delData){
        temp = cur;
        (cur) = (cur)->next;
    }
    if (cur == *head){
        *head = (*head)->next;
    }
    else{
        temp->next = cur->next;
    }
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
    struct LinkedList *head=NULL;
    int i,del_num;
    
    for(i=0;i<10;i++)//0-9
    {
        Insert(&head,i);
    }
    printLinkedList(head);
	
    printf("Enter del_num:");
    scanf("%d",&del_num);	
    Delete(&head,del_num);
    printLinkedList(head);
	
}