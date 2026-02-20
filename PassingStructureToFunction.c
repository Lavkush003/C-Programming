//Passing  Structure To Function
#include<stdio.h>
#include<string.h>

struct student{

    int roll;
    float cgpa;
    char name[100];
};

//Passing structure to Function

void printInfo(struct student s1);

int main(){
     struct student s1 = {25, 9.5, "Rajan"};
     printInfo(s1);

    return 0;
}

//Pasing structure to function

void printInfo(struct student s1){
    printf("student information : \n");
    printf("student.roll =%d\n", s1.roll);
    printf("student.name = %s\n", s1.name);
    printf("student.cgpa = %f\n", s1.cgpa);

}

