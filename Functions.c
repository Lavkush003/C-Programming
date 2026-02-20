// #include<stdio.h>
// //declaration/prototype

// void printHello();
// void printGoodBye();

// int main(){

// printHello(); // function call
// printGoodBye();
//     return 0;
// }

// //function definition
// void printHello(){
//     printf("Hello!\n");
// }

//Practice=> Write two functions -one to print "Hello" & second to print "good bye"

// void printGoodBye(){
//     printf("GoodBye!\n");
// }


// Write a function that prints "Namaste" if the user is Indian & "bonjour"
// if the user is French

// #include<stdio.h>
//  void namaste();
//  void banjour();
// int main(){

//     printf("Enter f for french and i for Indian: ");
//     char ch;
//     scanf("%c", &ch);

//     if(ch=='i'){

//         namaste();
//     }
//     else if(ch=='f'){

//         banjour();

//     }else{
//         printf("none");
//     }
//     return 0;
// }

// void namaste(){
//     printf("Namaste\n");
// }
// void banjour(){
//     printf("bonjour\n");
// }

// #include<stdio.h>

// int sum(int a, int b);
// void printTable(int n); // print table of given number

// void calculatePrice(float value);



// int main(){
// int a, b;
// printf("enter first number: ");
// scanf("%d", &a);
// printf("enter second number: ");
// scanf("%d", &b);
// int n;
// printf("enter number: ");
// scanf("%d", &n);

// int s=sum(a,b);
// printf("sum is : %d \n",s);

// printTable(n);  //

//  float value =100;

// calculatePrice(value);
// printf("value is : %f\n", value);
//     return 0;
// }

// int sum(int a, int b){
//     return a+b;
// }

// void printTable(int n){
//     for(int i=1; i<=10; i++){
//         printf("%d\n", i*n);
//     }
// }

// void calculatePrice(float value){
//     value = value+ (0.18 * value);
//     printf("final price is: %f\n", value);
// }

// 1=> Use library functions to calculate the square of a number
// number given by user.

// 2=> Write functions to calculate area of a square , a circle & rectangle.


#include<stdio.h>
#include<math.h>

float squareArea(float side);
float circleArea(float rad);
float rectangleArea(float a, float b);


int main(){
 
    // int n=4;
    // printf("%f", pow(n, 2));

    float a=5.0;
    float b =10.0;
    printf("area is: %f\n", rectangleArea(a, b));

    float side=10.0;
    printf("area of circle: %f\n", squareArea(side));

    float rad = 5.0;
    printf("area of circle is: %f\n", circleArea(rad));




    return 0;
}

float squareArea(float side){
    return side*side;
}

float circleArea( float rad){
    return 3.14 * rad *rad;

}

float rectangleArea(float a, float b){
    return a*b;
}