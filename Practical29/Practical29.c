//Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure. 
#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee e[3];
    int i;

    for(i = 0; i < 3; i++)
    {
        printf("Enter ID, Name and Salary of Employee %d: ", i + 1);
        scanf("%d %49s %f", &e[i].id, e[i].name, &e[i].salary);
    }

    printf("\nEmployee Details\n");

    for(i = 0; i < 3; i++)
    {
        printf("\nID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);
    }

    return 0;
}
