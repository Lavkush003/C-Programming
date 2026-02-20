
// Standard Library Functions

// <string.h>

//a)=> strlen(str)=> count number of characters excluding '\0'


// #include<stdio.h>
// #include<string.h>

// int main(){
//     // Print the length of string
//     char name[] = "lavkushnishad";
//     int length = strlen(name);
//     printf("length is : %d", length);


//     return 0;
// }

//b)=> strcpy(newStr, oldStr) => copies value of old string to new string

// #include<stdio.h>
// #include<string.h>

// int main(){

//     char oldStr[] = "oldStr";
//     char newStr[] = "newStr";
//     strcpy(newStr, oldStr);
//     puts(newStr);
//     return 0;
// }

//c)=> strcat(firstStr, secStr)=> concatenates first string with second string


// #include<stdio.h>
// #include<string.h>

// int main(){

//     char firstStr[100] = "Hello ";
//     char secStr[] ="World";
//     strcat(firstStr, secStr);
//     puts(firstStr);

//     return 0;
// }

//d)=> strcmp(firstStr, secStr)=> Compares 2 strings and returns a value

// 0-> string equal
// positive->first>econd(ASCII)
// negative->first<second(ASCII)

// #include<stdio.h>
// #include<string.h>

// int main(){
//     // char firstStr[] ="Apple";
//     // char secStr[] ="Banana";
//     // printf("%d\n", strcmp(firstStr, secStr)); // return -1

//     // printf("%d", strcmp(secStr, firstStr));  //1

// // Take a string input from the user using %C.

// char str[100];
// char ch;
// int i=0;

// while(ch!='\n'){
//     scanf("%c", &ch);
//     str[i]=ch;
//     i++;
// }
// str[i]='\0';
// puts(str);

//     return 0;
// }


//Practice Question=>
// Salting
// Find the salted form of a password entered by user
//if the user salt is "123" & added at the end.

// #include<stdio.h>
// #include<string.h>

// void salting(char arr[]);

// int main(){
// char password[100];
// scanf("%s", password);
// salting(password);

//     return 0;
// }

// void salting(char password[]){
//     char salt[]= "123";
//     char newPass[200];

//     strcpy(newPass, password); // newPass="test"
//     strcat(newPass, salt); //newPass ="test"+ "123"
//     puts(newPass);
// }

//Practice Question
//=> Write a function named slice, which takes a string 
// and returns a sliced from index n to m.

// #include<stdio.h>
// #include<string.h>
// void slice(char str[], int n, int m);
// int main(){

// char str[] ="HelloWorld";
// slice(str, 3,6);


//     return 0;
// }

// void slice(char str[], int n,int m){ // n and m are valid value
//  char newStr[100];
//  int j=0;
//  for(int i=n; i<=m; i++, j++){
//     newStr[j]=str[i];
//  }
//  newStr[j]='\0';
//  puts(newStr);
// }


//Practice Question=>
//=> Write a function to count the occurrence of vowels in a string.

// #include<stdio.h>
// #include<string.h>
// int countVowels(char str[]);

// int main(){
// char str[] ="lavkushnishad";
// printf("vowels are : %d", countVowels(str));
//     return 0;
// }

// int countVowels(char str[]){
//     int count =0;

//     for(int i=0; str[i]!='\0'; i++){
//         if(str[i]=='a'|| str[i]=='e' || str[i]=='i' 
//             || str[i]=='o'|| str[i]=='u' ){
//                 count++;

//         }
//     }
//     return count;
// }

//Practice Question

//Check if a given character is present in a string or not.

#include<stdio.h>
#include<string.h>

void checkChar(char str[], char ch);

int main(){

char str[] ="LovelyProfessionalUniversity";
char ch ='o';

checkChar(str, ch);

    return 0;
}
void checkChar(char str[], char ch){
    for(int i=0; str[i]!='\0'; i++){
        if(str[i]==ch){
            printf("character is present!");
            return;
        }
    }

    printf("character is Not present: ()");
}