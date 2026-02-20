
#include<stdio.h>
#include<string.h>

//structure

// struct student{
//     int roll;
//     float cgpa;
//     char name[100];

// };

// int main(){
   
//     struct student ece[100];
//     ece[0].roll = 22;
//     ece[0].cgpa = 9.2;
//     strcpy(ece[0].name, "lavkush");

//     printf("name = %s\n", ece[0].name);
   



//     return 0;
// }


    //initializing Structure

    // struct student s1 ={"lavkush", 22, 7.5};
    // struct student s2 ={"rajat", 33, 8.5};
    // struct student s3 ={0}; //=>null

    
#include<stdio.h>
#include<string.h>

struct student {

    int roll;
    float  cgpa;
    char name[100];
};

int main(){

    struct student s1 ={22, 9.5, "raman"};
    printf("student roll = %d\n", s1.roll);

    return 0;
}

