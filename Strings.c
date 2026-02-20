// #include<stdio.h>

// int main(){

//     char name[] ={ 'L', 'A', 'V', 'K', 'U', 'S', 'H', '\0'};
   
//     // String initialisation
//     char name1[]= "LAVKUSH";
//     char cclass[]="apna college";


//     return 0;
// }

//=> Create a String firstName & lastName to store details
// of user & print all the characters using a loop.

#include<stdio.h>

void printString(char arr[]);

int main(){
char firstName[] ="Lavkush";
char lastName[] = "Nishad";

printString(firstName);
printString(lastName);

char name[50];
scanf("%s", name);
printf("your name is %s", name);



    return 0;
}

void printString(char arr[]){
    for(int i=0;arr[i]!='\0' ; i++){
        printf("%c", arr[i]);
    }
    printf("\n");
}

