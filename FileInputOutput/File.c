
// #include<stdio.h>

// int main(){


//     //Opening a file
//     FILE *fptr;
//     fptr=fopen("test.txt", "r");  //fptr= fopen("filename", mode);


//     //closing a file
//     fclose(fptr);

//     return 0;
// }

//Best practice

//Practice Que==> Check if a file exists before reading from it.

// #include<stdio.h>

// int main(){

//      FILE *fptr;

//      fptr = fopen("NewTest.txt", "r");  // fptr =fopen("NewFile.txt", "w") ==>Creting new file
//      if(fptr==NULL){
//         printf("file doesn't exist\n" );
//      }else{
//         fclose(fptr);
//      }

//     return 0;
// }


// Reading from a file

//char ch;
//fscanf(fptr, "%c", &ch);

#include<stdio.h>
int main(){
       FILE *fptr;
       fptr = fopen("Test.txt", "r"); //read in file

       char ch;
       fscanf(fptr, "%c", &ch);
       printf("character = %c\n", ch);

       fclose(fptr);

    return 0;
}



