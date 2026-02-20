
// // //typedef Keyword ==> used to create alias for data types

// // #include<stdio.h>
// // #include<string.h>

// // typedef struct student{
// //     int roll;
// //     float cgpa;
// //     char name[100];

// // } stu;


// // typedef struct computerengineeringstudent{
// //     int roll;
// //     float cgpa;
// //     char name[100];

// // } coe; //alias==>short name for struct
// // int main(){
// //     coe s1;
// //     s1.roll =332;
// //     s1.cgpa = 9.4;
// //     strcpy(s1.name, "lavkush");

// //     printf("student name is %s\n", s1.name);
// //     return 0;
// // }

// //Practice Quesion==>

// //Enter address (house no, block , city, state) of 5 people.

// #include<stdio.h>
// #include<string.h>

// struct address {

//     int houseNo;
//     int block;
//     char city[100];
//     char state[100];

// };

// void printAdd(struct address add);

// int main(){

//     struct address adds[5]; //array of structure
//     //input

//     printf("Enter info for person 1: ");
//     scanf("%d", &adds[0].houseNo);
//     scanf("%d", &adds[0].block);
//     scanf("%s", adds[0].city);
//     scanf("%s", adds[0].state);

    
//     printf("Enter info for person 2: ");
//     scanf("%d", &adds[1].houseNo);
//     scanf("%d", &adds[1].block);
//     scanf("%s", adds[1].city);
//     scanf("%s", adds[1].state);

    
//     printf("Enter info for person 3: ");
//     scanf("%d", &adds[2].houseNo);
//     scanf("%d", &adds[2].block);
//     scanf("%s", adds[2].city);
//     scanf("%s", adds[2].state);


    
//     printf("Enter info for person 4: ");
//     scanf("%d", &adds[3].houseNo);
//     scanf("%d", &adds[3].block);
//     scanf("%s", adds[3].city);
//     scanf("%s", adds[3].state);


    
//     printf("Enter info for person 5: ");
//     scanf("%d", &adds[4].houseNo);
//     scanf("%d", &adds[4].block);
//     scanf("%s", adds[4].city);
//     scanf("%s", adds[4].state);

     
//     printAdd(adds[0]);
//     printAdd(adds[1]);
//     printAdd(adds[2]);
//     printAdd(adds[3]);
//     printAdd(adds[4]);
    
//     return 0;
// }

// void printAdd(struct address add){
//     printf("addres is : %d, %d, %s, %s\n", add.houseNo, add.block, add.city, add.state);
// }


//Practice Question

//Create a structure to store vectors. Then make a function
///to return sum of 2 vectors.

// #include<stdio.h>
// #include<string.h>
// struct vector{

//     int x;
//     int y;
// };

// void calcSum(struct vector v1, struct vector v2, struct vector sum );
// int main(){
//   struct vector v1 = {5,10};
//   struct vector v2 ={3,7};
//   struct vector sum ={0};
//   calcSum(v1, v2, sum);


//     return 0;
// }

// void calcSum(struct vector v1, struct vector v2, struct vector sum){
//     sum.x = v1.x+ v2.x;
//     sum.y = v1.y+ v2.y;

//     printf("sum of x is : %d\n", sum.x);
//     printf("sum of y is: %d\n", sum.y);

// }

//Practice Question ==>
//Create a structure to store complex numbeers. (use arrow operator)

// #include<stdio.h>
// #include<string.h>

// struct complex{
//     int real;
//     int img;

// };

// int main(){
//   struct complex number1 = {5,8};
//   struct complex *ptr = &number1;
//   printf("real part =%d\n", ptr->real);
//   printf("img part =%d\n", ptr->img);


//     return 0;
// }

//Practice Question ==>

//Make a structure to store Bank Account Information of a
// customer of ABC BAnk . Also, make an alias for it.

#include<stdio.h>
#include<string.h>

typedef struct BankAccount{
    int accountNo;
    char name[100];

} acc;

int main(){
    acc acc1 = {123, "lavkush"};
    acc acc2 = {124, "rajat"};
    acc acc3 ={125, "sanju"};

    printf("acc no = %d\n", acc1.accountNo);
    printf("name = %s\n", acc1.name);
    
    return 0;
}