
//Pointer to Structures

//struct student s1;
//struct student *ptr;
//ptr = &s1;

#include<stdio.h>
#include<string.h>

struct student{

    int roll;
    float cgpa;
    char name[100];

};
int main(){

    struct student s1 = {44, 9.5, "lavkush"};
    printf("student roll =%d\n", s1.roll);

    struct student *ptr =&s1;
    printf("student roll = %d\n", (*ptr).roll);

    //Arrow operator => (*ptr).code==> ptr->code
    printf("student roll = %d\n", ptr->roll);
    printf("student roll = %s\n", ptr->name);
    printf("student roll = %f\n", ptr->cgpa);


    return 0;
}