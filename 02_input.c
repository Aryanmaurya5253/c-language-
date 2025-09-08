

#include <stdio.h>  // Preprocessor directive to include Standard Input/Output header

int main()  // main function: program execution starts here
{
    int a;  // 'int' is a data type (integer), 'a' is a variable that will store a number

    scanf("%d", &a); 
    // 'scanf' is used to take input from the user
    // "%d" → format specifier used to read an integer value
    // '&a' → the address of variable 'a' (scanf stores the input at this memory location)

    printf("the value of a is %d", a); 
    // 'printf' is used to print output on the screen
    // "the value of a is %d" → this is a string with a format specifier
    // "%d" → tells printf to print the value of an integer
    // 'a' → the variable whose value will be printed in place of %d

    return 0;  
    // returns 0 to indicate that the program ended successfully
}
