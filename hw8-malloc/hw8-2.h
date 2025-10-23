#include <stdio.h>
#include <stdlib.h>


void modify(int* a,int val){
    *a = val - 1;
}

int query(int* mp[131][131][131],char a[4],char b[4]){//靜態宣告的陣列在接收時要附上大小
    int sum = (*mp)[a[0]][a[1]][a[2]] + (*mp)[b[0]][b[1]][b[2]];//*mp要()，不然會變成mp[X][X][X]的指標
    if (sum % 2 == 0){
        return 0; 
    }
    else{
        return 1;
    }
}