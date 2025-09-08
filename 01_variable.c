#include <stdio.h>
// 1)
// type declaration instruction(this is the one of the type)
// instruct to compiler to reserve memory location
// variable = memory location.
// int a;
// integer variable
// float b;
// float variable

// Type Declaration	Declaring --> int, float, and char variables
// Input/Output -->	Using scanf() and printf() to interact with user
// Arithmetic Performing --> +, -, *, /, %
// Control -->	Using if-else and for loop to control program flow
// Comments -->	Explaining each line of the code in easy-to-understand way

int main()
{
    int i = 10; // Declare and intialize 'i' with 10
    int j = i;
    int a = 2, b = 3, c = 4, d=5;

    // %d is called format specifier
    // %d is for int ,%f is for float and %c is for charc
    printf("the value of i is %d and value of j is %d\n", i, j);
    printf("the value of a is %d and value of b is %d\n", a, b);
    printf("the value of c is %d and value of d is %d\n", c, d);
    return 0;
}

//If we define any of the terms one time then we are not able to use it again example if we use a as a integer then  we are  not able to use a as a float!