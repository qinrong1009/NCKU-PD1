#include <stdio.h> 

typedef union uni uni;

union uni
{
    double d;
    long long l;
};

void num_to_bit(){
    uni u;
    printf("Please input number:");
    scanf("%lf",&u.d);
    long long *num = (long long *)&u.d;
    for (int i = 63; i >= 0 ; i--)
    {
        printf("%lld",((*num)>>i)&1);
    }
    printf("\n");
}

typedef struct struc struc;

struct struc
{
    
};

void bit_to_num(){
    uni u;
    printf("Please input bits: ");
    scanf("%lld",&u.l);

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