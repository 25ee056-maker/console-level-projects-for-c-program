#include <stdio.h>
#include <string.h>
struct Address {
    int door_no;
    char city[30];
    int pincode;
};
struct employee {
    int id;
    char name[20];
    float salary;
    struct Address address;
};
int main() {

    struct employee e1 = {
        101,
        "sivaranjan",
        45000,
        {25, "coimbatore", 641001}
    };

    printf("Employee Details\n");
    printf("Employee ID : %d\n", e1.id);
    printf("Name        : %s\n", e1.name);
    printf("Salary      : %.2f\n", e1.salary);
    printf("\nAddress Details\n");
    printf("Door No     : %d\n", e1.address.door_no);
    printf("City        : %s\n", e1.address.city);
    printf("Pincode     : %d\n", e1.address.pincode);

    return 0;
}