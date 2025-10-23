#include <stdio.h> 

typedef union uni uni;

union uni
{
    double d;
};

void num_to_bit(){
    uni u;
    printf("Please input number:");
    scanf("%lf",&u.d);
    int *num = (int *)&u.d;
    for (int i = 63; i >= 0 ; i--)
    {
        printf("%d",((*num)>>i)&1);
    }
    printf("\n");
}

void bit_to_num(){
    printf("還沒寫啦");
}

int main(){
    int opt = 0;
    printf("Option:(1)Number->bits (2)bits->number");
    scanf("%d",&opt);
    if(opt == 1){
        num_to_bit();
    }
    else{
        bit_to_num();
    }
    return 0;
}