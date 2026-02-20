// #include<stdio.h>

// int main(){

//     //2D arrays
//     //2 x 3
//     int marks[2][3]; // _ _ _| _ _ _
//     marks[0][0]=90;
//     marks[0][1]=89;
//     marks[0][2]= 80;

//     marks[1][0]= 90;
//     marks[1][1]=85;
//     marks[1][2]=70;

//     printf("%d", marks[0][0]);

//     return 0;
// }

//=> Practice Question
// Write a function to count the number of odd numbers in an array.

// #include<stdio.h>
// int countOdd(int arr[], int n);

// int main(){

//     int arr[] ={1,2,3,4,5,6};

//     printf("%d", countOdd(arr, 6));



//     return 0;
// }

// int countOdd(int arr[], int n){
//     int count =0;

//     for(int i=0;i<n;i++){
//         if(arr[i]%2!=0){ //odd
//             count++;
//         }
//     }

//     return count;
// }


// Write a function to reverse an array.

// #include<stdio.h>

// void reverse(int arr[], int n);
// void printArr(int arr[], int n);

// int main(){
//     int arr[] = {1, 2, 3, 4, 5};
//     reverse(arr, 5);
//     printArr(arr, 5);



//     return 0;
// }

// void printArr(int arr[], int n){
//     for(int i=0;i<n; i++){
//         printf("%d\t", arr[i]);
//     }

//     printf("\n");
// }
// void reverse(int arr[], int n){

//     for(int i=0; i<n/2; i++){
//         int firstVal = arr[i];
//         int secondVal = arr[n-i-1];
//         arr[i] =secondVal;
//         arr[n-i-1]=firstVal;
//     }
// }

//Write a program to strore  n fibonacci numbers


// #include<stdio.h>
// int main(){

//     int n;
//     printf("enter n (n>2): ");

//     scanf("%d", &n);

//     int fib[n];
//     fib[0]=0;
//     fib[1] =1;

//     for(int i=2; i<n; i++){
//         fib[i]= fib[i-1]+fib[i-2];  //important

//         printf("%d \t", fib[i]);
//     }
//     printf("\n");

//     return 0;
// }




//=> Create a 2D array, storing the tables of 2 and 3.

#include<stdio.h>

void storeTable(int arr[][10], int n, int m, int number);

int main(){
    int tables[2][10];
    storeTable(tables, 0, 10, 2);
    storeTable(tables, 1, 10, 3);

    for(int i=0;i<10; i++){ //0 to 10
        printf("%d\t", tables[0][i]);
    }

    printf("\n");
    for(int i=0;i<10; i++){  // 0 to 10
        printf("%d\t", tables[1][i]);
    }

    printf("\n");

    return 0;
}

void storeTable(int arr[][10], int n, int m, int number){
    for(int i=0;i<m;i++){ //0 to 10
        arr[n][i]=number * (i+1);   // 2, 4,6,8,10....
    }
}