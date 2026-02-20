
#include<stdio.h>

int main(){

    ///integer datatypes
    // int age =22;
    // int *ptr = &age;

    // printf("ptr = %u\n", ptr);
    // ptr++;  //increment by 4 bytes
    // printf("ptr = %u\n", ptr);
    // ptr--;  //decrement by 4 bytes
    // printf("ptr = %u\n", ptr);

//float datatypes

// float price = 100.00;
// float *ptr = &price;

//     printf("ptr = %u\n", ptr);
//     ptr++;  //increment by 4 bytes
//     printf("ptr = %u\n", ptr);
//     ptr--;  //decrement by 4 bytes
//     printf("ptr = %u\n", ptr);


    // char datatype=> increment by 1 

    // char star = '*';
    // char *ptr = &star;
    
    // printf("ptr = %u\n", ptr);
    // ptr++;  //increment by 1 bytes
    // printf("ptr = %u\n", ptr);
    // ptr--;  //decrement by 1 bytes
    // printf("ptr = %u\n", ptr);



    // => We can also subtract one pointer from another
    // => We can also compare 2 pointers
     int age =22;
     int _age =23;
     int *ptr =&age;
     int *_ptr = &_age;

     printf("%u, %u difference = %u\n", ptr, _ptr, ptr-_ptr);

     _ptr = &age;

     printf("comparison = %u\n", ptr ==_ptr);




    return 0;
}

