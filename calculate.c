#include <stdio.h>


void a()
{
    
    int a,b;
    printf(" enter the two number :");
    scanf("%d %d",&a,&b);
    printf("%d\n",a+b);
    
}
void s()
{
    int a,b;
    printf(" enter the two number :");
    scanf("%d %d",&a,&b);
    printf("%d\n",a-b);
}
    
void m()
{
    int a,b;
    printf(" enter the two number :");
    scanf("%d %d",&a,&b);
    printf("%d\n",a*b);
}
    
void d()
{
    int a,b;  
    printf(" enter the two number :");
    scanf("%d %d",&a,&b);
    printf("%d\n",a/b);
}
    
    
    

int main(){
char n;

    while(1)
    {
        printf("\n enter choice (a,s,m,d,e):");
        scanf(" %c",&n);
        
        if(n=='e')
            break;
        switch(n)
        {
            case'a':
                a();
                break;
            case's':
                s();
                break;
            case'm':
                m();
                break;
            case'd':
                d();
                break;
            default:
                printf("Invalid choice\n");

                
        }
     }
     printf("calculate excited");
}