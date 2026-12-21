#include <stdio.h>

struct Address{
    int door_no;
    char city[30];
    int pincode;
};
struct employee{
    int id;
    char name[20];
    float salary;
    struct Address address;
};
int main(){
    struct employee e1={
        100,"linga",45000.00,{
            250,"coimbatore",641663
        }
    };
    struct employee e2={
        101,"loki",50000.00,{
            300,"chennai",6416001
        }
    };
    struct employee *ptr1;
    ptr1=&e2;
    printf("employee details before updating");
    printf("ID= %d\nName= %s\nsalary =%.2f\n",ptr1->id,ptr1->name,ptr1->salary);
    ptr1-> salary=60000.00;
    printf("updayed salary =%.2f\n",e2.salary);
    return 0;
}