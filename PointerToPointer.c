
//  #include<stdio.h>

//  int main(){
// //     float price = 100.00;
// //     float *ptr = &price;

// //     float **pptr = &ptr; //ptr to ptr => strores address of another ptr


// //Practice Que=> Print the value of 'i' from its pointer to pointer

// int i=5;
// int *ptr = &i;
// int **pptr = &ptr;

// printf("%d\n", **pptr);


//     return 0;
// }

// #include<stdio.h>

// void square(int n);

// //pointer
// void _square(int *n);
// int main(){
//      int number =4;
//      square(number);
//      printf("number = %d\n", number);

//     _square(&number);
//     printf("number = %d\n", number);

//     return 0;
// }

// //call by value

// void square(int n){
//     n = n*n;
//     printf("square = %d\n", n);
// }

// void _square(int *n){
//     *n = (*n) * (*n);  // 4 * 4
//     printf("square = %d\n", *n);
// }

//Swap 2 numbers, a and b.

// #include<stdio.h>
//  void swap(int a, int b);
//  void _swap(int *a, int *b);
// int main(){
// int x=3, y=5;
// swap(x,y);
// printf("x = %d & y= %d\n", x, y); // not swapped

// _swap(&x,&y);
// printf("x = %d & y= %d\n", x, y); // swapped=>because of call by reference

//     return 0;
// }

// //call by reference
// void _swap(int *a, int *b){
//     int t = *a;
//     *a=*b;
//     *b = t;

// }



// //call by value

// void swap(int a, int b){
//     int t=a;
//     a=b;
//     b=t;
//     printf("a = %d & b= %d\n", a, b);
// }

//printing adress

// #include<stdio.h>

// void printAdress(int *n);

// int main(){
//     int n=4;
//     printAdress(&n);
//     printf("adress of n is : %p\n", &n);

//     return 0;
// }

// void printAdress(int *n){
//     printf("adress of n is : %p\n", n);
// }

//Practice Question=>
// Write a function to calculate the sum, product & average of 2 numbers.
//Print that average in the main function.


#include<stdio.h>
void doWork(int a, int b, int *sum, int *prod, int *avg);

int main(){
    int a=3, b=5;
    int sum , prod, avg;
    doWork(a, b, &sum, &prod, &avg);

    printf("sum = %d prod = %d, avg = %d\n", sum, prod, avg );

    return 0;
}

void doWork(int a, int b, int *sum, int *prod, int *avg){

    *sum = a+b;
    *prod = a*b;
    *avg =(a+b)/2;
}
