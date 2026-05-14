#include <stdio.h>

int main()
{
    int numI = 30;
    double numD = 10.5;
    char letter = 'j';
    // *var specifies its a pointer, &var is the address of that variable
    int *pnumI = &numI;
    double *pnumD = &numD;
    char *pletter = &letter;
    printf("1.) The address of char \"letter\" is 0x%x \n", pletter);
    printf("2.) The address of int \"numI\" is 0x%x \n", pnumI);
    printf("3.) The address of double \"numD\" is 0x%x \n", pnumD);

    printf("4.) The address of *char \"pletter\" is 0x%x \n", &pletter);
    printf("5.) The address of *int \"pnumI\" is 0x%x \n", &pnumI);
    printf("6.) The address of *double \"pnumD\" is 0x%x \n\n", &pnumD);

    printf("7.) The value of char \"letter\" is %c \n", letter);
    printf("8.) The value of int \"numI\" is %d \n", numI);
    printf("9.) The value of double \"numD\" is %f \n", numD);

    printf("10.) The value of *char \"pletter\" is 0x%x \n", pletter);
    printf("11.) The value of *int \"pnumI\" is 0x%x \n", pnumI);
    printf("12.) The value of *double \"pnumD\" is 0x%x \n\n", pnumD);

    printf("13.) The size of char \"letter\" is %d \n", sizeof letter);
    printf("14.) The size of int \"numI\" is %d \n", sizeof numI);
    printf("15.) The size of double \"numD\" is %d \n", sizeof numD);

    printf("16.) The size of *char \"pletter\" is %d \n", sizeof pletter);
    printf("17.) The size of *int \"pnumI\" is %d \n", sizeof pnumI);
    printf("18.) The size of *double \"pnumD\" is %d \n", sizeof pnumD);

    return 0;
}
