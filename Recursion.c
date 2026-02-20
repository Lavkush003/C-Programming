// #include<stdio.h>

// void printHW(int count);

// int main(){

//     printHW(5);
//     return 0;
// }

// //recursive function
// void printHW(int count){
//     if(count==0){

//         return;
//     }
//     printf("Hello World\n");
//     printHW(count-1);
// }

// #include<stdio.h>

// int sum(int n);

// int main(){
    
//     printf("sum is : %d", sum(5));
//     return 0;
// }

// // print sum of n numbers using recursion

// int sum(int n){
//     if(n==1){
//         return 1;
//     }

//     int sumNm1 = sum(n-1); // sum of 1 to n
//     int sumN = sumNm1+n;

//     return sumN;

// }


//print factorial of n => Using recursion function

// #include<stdio.h>
//   int factorial(int x);

// int main(){
    
//     printf("factorial of x is: %d", factorial(5));
//     return 0;
// }

// //recursive function for factorial calculation

// int factorial(int x){
//     int fact = 1;
//     if(x ==0){
//         return 1;
//     }
//     int factNm1=factorial(x-1);
//     int factN = factNm1*x;

//     return factN;
// }

//Write a  function to convert celsius to fahrenheit using recursive function

// #include<stdio.h>

// float convertTemp(float celsius);

// int calcPercentage(int science, int math, int sanskrit);


// int main(){

//      float far = convertTemp(37);
//      printf("far: %f\n", far);

//      // calculate percentage

//      int sc = 98;
//      int math =95;
//      int sanskrit = 99;

//      printf("percentage is: %d", calcPercentage(sc, math, sanskrit));
//     return 0;
// }

// float convertTemp(float celsius){
//     float far = celsius * (9.0/5.0) +32;
//     return far;
// }

// int calcPercentage(int science, int math, int sanskrit){
//     return ((science + math + sanskrit)/3);
// }



//Write a function to print n terms of the fibonacci sequence.

#include<stdio.h>

int fib(int n);
 

int main(){
   
    fib(6);

    // nth term of fibonacci

    printf("%d", fib(6));

    return 0;

}

int fib(int n){
   
        if(n==0){
            return 0;
        }
        if(n==1){
            return 1;
        }
    

    int fibNm1 = fib(n-1);
    int fibNm2 = fib(n-2);
    int fibN = fibNm1+ fibNm2;
    printf("fib of  %d is : %d \n", n, fibN);

    return fibN;
}
