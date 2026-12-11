#include <stdio.h>
void add();
void add(){
    int a,b, sum;
    printf(" enter the two number :");
    scanf("%d %d",&a,&b);
    sum=a+b;
    printf("%d",sum);
    
}

int main()
{
    add();

    return 0;
}