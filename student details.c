#include <stdio.h>
struct student{
    
    int id;
    char name[20];
    float mark;
};

int main(){
    struct student s1={101,"sivaranjan",95.5};
    struct student*ptr;
    ptr=&s1;

printf("STUDENT DETAILS\n");
printf("id:%d\n",ptr->id);
printf("Name:%s\n",ptr->name);
printf("mark:%2f\n",ptr->mark);

ptr->mark=95.0;
printf("\nupadted mark:%2f\n",s1.mark);
return 0;
}