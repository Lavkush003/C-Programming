
// Structures=>a collection of values of differet data types

//user defined
// #include<stdio.h>
// #include<string.h>

// struct student {

//     int roll;
//     float cgpa;
//     char name[100];
// };

// int main(){
//     struct student s1;
//     s1.roll =1664;
//     s1.cgpa = 9.2;
//     //s1.name ="lavkush"
//     strcpy(s1.name, "lavkush");

//     printf("student name = %s\n", s1.name);
//     printf("student roll no = %d\n", s1.roll);
//     printf("student cgpa = %f\n", s1.cgpa);

//     return 0;
// }



//Write a program to store the data of 3 students.

#include<stdio.h>
#include<string.h>

struct student1 {
    int roll ;
    float cgpa;
    char name[100];
};

int main(){


    struct student1 s1;

    s1.roll =22;
    s1.cgpa=8.5;
    strcpy(s1.name, "rajat");

    printf("student name = %s\n", s1.name);
    printf("student roll no = %d\n", s1.roll);
    printf("student cgpa = %f\n", s1.cgpa);

    struct student1 s2;

    s2.roll =33;
    s2.cgpa = 9.5;
    strcpy(s2.name, "raman");

    printf("student name = %s\n", s2.name);
    printf("student roll =%d\n", s2.roll);
    printf("student cgpa = %f\n", s2.cgpa);

    struct student1 s3;

    s3.roll = 44;
    s3.cgpa = 9.2;
    strcpy(s3.name, "Lakhan");

    printf("student name = %s\n", s3.name);
    printf("student roll no = %d\n", s3.roll);
    printf("student cgpa = %f\n", s3.cgpa);
   

    return 0;
}

