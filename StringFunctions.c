
// #include<stdio.h>

// int main(){

//     //fgets
//     char  str[100];
//     fgets(str, 100, stdin);
//     puts(str);

//     return 0;
// }

// Strings using Pointers

// char *str = "Hello World";

// #include<stdio.h>

// int main(){
//     char *canChange = "Hello World"; // in character pointer we can change
//     puts(canChange); // print=>Hello World

//     canChange= "Hello";
//     puts(canChange); // print=> Hello

//     char cannotChange[] = "Hello Python";
//     puts(cannotChange);
//     //cannotChange="Python";  // we cannot change charater array
//     puts(cannotChange);

//     return 0;
// }


//Pratice QUestion=> Make a program that inputs user's name & 
//prints its length.

#include<stdio.h>

int countLength(char arr[]);
int main(){

 char name[100];
 fgets(name, 100, stdin);
 printf("length is:  %d", countLength(name));

    return 0;
}

int countLength(char arr[]){
    int count =0;
    for(int i=0; arr[i]!='\0'; i++){
        count++;
    }
    return count-1;
}
