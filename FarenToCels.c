/* A simple I/O program*/
/* "#include" is a preprocessor directive (it runs before compilation)*/
/* "<stdio.h" is the stand I/O header. angle brackets tell the compiler to look in the system library directories*/
#include <stdio.h>


int main(void) {
    int ftemp; 
    printf(" \nPlease enter a fahrenheit temperature ");
    scanf("%d", &ftemp);      /*ftemp is used as the memory address for %d (%d is the format specifier, which is basically a placeholder for a signed decimal int)*/
    printf("\n%d fahrenheit is %d centrigrade \n", ftemp, (ftemp - 32) * 5/9);
    /*.        ^ftemp.          ^(ftemp-32) * 5/9.     arguments are declared after the printed string.*/
}