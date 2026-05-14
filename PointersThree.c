#include <stdio.h>
int main( )
{
    char c = 'Z';
    char *cp = &c;
    printf("cp is 0x%08x\n", cp);
    printf("The character at cp is %c\n", *cp);
    /* Pointer arithmetic - see what cp+1 is */
    cp = cp+1;
    printf("cp is 0x%08x\n", cp);

    /* Do not print *cp, because it points to
    memory space not allocated to your program */
    return 0;
}
