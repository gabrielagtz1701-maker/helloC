/* 04L01.c: Printing out chartacters */
#include <stdio.h>

int main ()
{
    char c1;
    char c2;

    c1 = 'A'; 
    c2 = 'a';
    printf("Convert the value of c1 to character: %c. \n", c1);
    printf("Convert the value of c2 to character: %c. \n", c2);

    c1 = 65; /* Si pones numeros hace referencia al sistema ASCII*/
    c2 = 97;
    printf("The character that has the numeric value of 65 is: %c. \n", c1);
    printf("The character that has the numeric value of 97 is: %c. \n", c2);
    
    c1 = 'A'; 
    c2 = 'a';
    printf("The numeric value of A is: %d. \n", c1);
    printf("The numeric value of a is: %d. \n", c2);

    return 0;
}