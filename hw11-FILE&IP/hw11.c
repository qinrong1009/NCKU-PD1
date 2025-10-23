#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct LinkedList{
	unsigned int ip;
    int len;
	struct LinkedList *next; 
};

int count = 0;
struct LinkedList *head=NULL;

int power(int a, int b){
    int result = 1;
    for (int i = 0; i < b; i++)
    {
        result = result * a;
    }
    return result;
}
 
void Insert(struct LinkedList** head,unsigned int ip,int len){
	struct LinkedList *newNode = (struct LinkedList *)malloc(sizeof(struct LinkedList));
    newNode->ip = ip;
    newNode->len = len;
    newNode->next = *head;
    *head = newNode;
}

unsigned int turn_to_ip(unsigned int a,unsigned int b,unsigned int c,unsigned int d){
    unsigned int ip = 0;
    ip = (a<<24) + (b<<16) + (c<<8) + d;
    return ip;
}

void input(FILE *file){
    int a=0, b=0, c=0, d=0, l=0, num=0;
    while ((num = fscanf(file, "%d.%d.%d.%d/%d", &a, &b, &c, &d, &l))!=-1) {
        if (num == 4){
            if (b == 0){
                l = 8;
            }else if (c == 0)
            {
                l = 16;
            }else if (d == 0)
            {
                l = 24;
            }else{
                l = 32;
            }
        }
        Insert(&head, turn_to_ip(a,b,c,d), l);
        count += 1;
    }
}

void segment(int d,struct LinkedList* head){
    int array[power(2, d)];
    int special = 0; 
    for (int i = 0; i < power(2,d); i++){
        array[i] = 0;
    }
    while(head != NULL){
        if (head->len < d){
            special += 1;
        }else{
            int temp = head->ip >> (32-d);
            array[temp] += 1;
        }
        head = head->next;
    }
    for (int i = 0; i < power(2,d); i++)
    {
        printf("The number of prefixes in group %d = %d", i, array[i]);
        if(i<(2<<d)-1) printf("\n");
    }
}

int main(int argc, char *argv[]){
    FILE *routing_table = fopen(argv[1], "r");
    FILE *inserted_prefixes = fopen(argv[2], "r");
    FILE *delete_prefixes = fopen(argv[3], "r");
    FILE *trace_file = fopen(argv[4], "r");
    int d = atoi(argv[5]);
    input(routing_table);
    printf("The total number of prefixes in the input file is : %d.\n",count);
    segment(d,head);
    return 0;
}

