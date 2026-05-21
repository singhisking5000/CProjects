/* p3.c
The program below uses pointer arithmetic to determine the size of a 'char'
variable. By using pointer arithmetic we can find out the value of 'cp' and
the value of 'cp+1'. Since cp is a pointer, this addition involves pointer
arithmetic: adding one to a pointer makes the pointer point to the next
element of the same type.

For a pointer to a char, adding 1 really just means adding 1 to the address,
but this is only because each char is 1 byte.
1. Compile and run the program and see what it does.
2. Write some code that does pointer arithmetic with a pointer to an
int and determine how big an int is.
3. Same idea – figure out how big a double is, by using pointer
arithmetic and printing out the value of the pointer before and
after adding 1.
4. What should happen if you added 2 to the pointers from exercises
1 through 3, instead of 1? Use your program to verify your
answer.
*/


#include <stdio.h>
int main()
{
    char c = 'Z';
    double d = 1.0;
    char l = 'L';
    char *cp = &c;
    double *dp = &d;
    char *lp = &l;
    printf("cp is 0x%08x\n", cp);
    printf("The character at cp is %c\n", *cp);
    printf("dp is 0x%08x\n", dp);
    printf("The value at dp is %f\n", *dp);
    printf("lp is 0x%08x\n", lp);
    printf("The value at lp is %c\n", *lp);
    /* Pointer arithmetic - see what cp+1 is */
    cp = cp+1;
    dp = dp + 1;
    lp = lp + 4; // If last digit is 7, then the last thing in the hex code should be a 'b'

    printf("cp is 0x%08x\n", cp);
    printf("dp is 0x%08x\n", dp); // appears to be 8 bits in length for the double
    printf("lp is 0x%08x\n", lp);
    
    return 0;
}
