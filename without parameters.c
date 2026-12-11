#include <stdio.h>
void add();
void sub();
void mul();
void divi();


void add(){
    
    int a,b;
    printf(" enter the two number :");
    scanf("%d %d",&a,&b);
    printf("%d\n",a+b);
    
}
void sub(){
    int a,b;
    printf(" enter the two number :");
    scanf("%d %d",&a,&b);
    printf("%d\n",a-b);
}
    
void mul(){
    int a,b;
    printf(" enter the two number :");
    scanf("%d %d",&a,&b);
    printf("%d\n",a*b);
}
    
void divi(){
    int a,b;
    printf(" enter the two number :");
    scanf("%d %d",&a,&b);
    printf("%d\n",a/b);
}
    
    
    

int main()
{
    add();
    sub();
    mul();
    divi();

    return 0;
}