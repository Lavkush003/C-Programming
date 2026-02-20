
//Dynamic Memory Allocation==>
//==>It is a way to allocate memeory to a data structure during the runtime
//==>We need some functions to allocate & free memory dynamically.



//Functions for DMA

//a)=> malloc()==> ptr =(int*)malloc(5 *sizeof(int));
//b)==>calloc()
//c)==>free()
//==>realloc()


// #include<stdio.h>
// #include<stdlib.h>

// int main(){
//    int *ptr;
//    ptr = (int*)malloc(5 * sizeof(int));

//    ptr[0]=1;
//    ptr[1]=3;
//    ptr[2]=5;
//    ptr[3]=7;
//    ptr[4]=9;

//    for(int i=0;i<5;i++){
//     printf("%d\n", ptr[i]);
//    }

//     return 0;
// }

//calloc()==> continuous allocation
//initializes with 0

// ptr = (int*)calloc(5, sizeof(int));

// #include<stdio.h>
// #include<stdlib.h>

// int main(){

//     int *ptr;
//     int n;
//     printf("enter n : ");
//     scanf("%d", &n);

//     ptr =(int *) calloc(n, sizeof(int));

//     for(int i=0;i<n;i++){
//         printf("%d\n", ptr[i]);
//     }

//     return 0;
// }


// free() ==> We use it to free memory that is allocated
// using malloc & calloc

//free(ptr);

// #include<stdio.h>
// #include<stdlib.h>

// int main(){
//   int *ptr;
//   int n;
//   printf("enter n: ");
//   scanf("%d", &n);

//   ptr =(int*)calloc(n, sizeof(int));

//   for(int i=0;i<n;i++){
//     printf("%d\n", ptr[i]);
//   }

//   free(ptr);

//   ptr = (int *) calloc (2, sizeof(int));
//   for(int i=0;i<2;i++){
//     printf("%d\n", ptr[i]);
//   }

//     return 0;
// }

//realloc()==> 
// reallocate (increase or decrease) memory using the same pointer & size

// ptr =realloc(ptr, newSize);


//allocate memory for 5 numbers. Then dynamically
//increase it to 8 numbers.

#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr;
    ptr = (int *)calloc(5, sizeof(int));

    printf("enter numbers(5): ");
    for(int i=0; i<5;i++){
        scanf("%d", &ptr[i]);
    }

    ptr =realloc(ptr, 8);
    printf("enter numbers(8): ");
    for(int i=0; i<8; i++){
        scanf("%d\n", &ptr[i]);

    }
  // print

  for(int i=0; i<8; i++){
    printf("number %d is %d", i, ptr[i]);

  }


    return 0;
}
