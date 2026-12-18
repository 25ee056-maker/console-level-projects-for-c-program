#include <stdio.h>
#include<string.h>

struct student{
    long int reg_no;
    char name[20];
    char DOB[20];
};
int main(){
    struct student s1 ={710725705056,"sivaranjan","08/05/2007"};
    struct student s2;
    
    s2.reg_no=710725705055;
    strcpy(s2.name,"linga");
    strcpy(s2.DOB,"20/06/2008");
    
    printf("%ld %s %s\n",s1.reg_no,s1.name,s1.DOB);
    printf("%ld %s %s\n",s2.reg_no,s2.name,s2.DOB);
    
}
