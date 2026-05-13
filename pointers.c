#include <stdio.h>



int main()
{
    int numI = 30;
    double numD = 10.5;
    char letter = 'j';
    int *pnumI = &numI;
    double *pnumD = &numD;
    char *pletter = &letter;
    printf("1.) The address of char \"letter\" is 0x%x \n", pletter);
    printf("2.) The address of int \"numI\" is 0x%x \n", pnumI);
    printf("3.) The address of double \"numD\" is 0x%x \n", pnumD);

    printf("4.) The address of char \"pletter\" is 0x%x \n", &pletter);
    printf("5.) The address of int \"pnumI\" is 0x%x \n", &pnumI);
    printf("6.) The address of double \"pnumD\" is 0x%x \n", &pnumD);

    printf("7.) The value of char \"letter\" is 0x%x \n", pletter);
    printf("8.) The value of int \"numI\" is 0x%x \n", pnumI);
    printf("9.) The value of double \"numD\" is 0x%x \n", pnumD);

    printf("10.) The value of char \"letter\" is 0x%x \n", pletter);
    printf("11.) The value of int \"numI\" is 0x%x \n", pnumI);
    printf("12.) The value of double \"numD\" is 0x%x \n", pnumD);

    printf("13.) The address of char \"letter\" is 0x%x \n", pletter);
    printf("14.) The address of int \"numI\" is 0x%x \n", pnumI);
    printf("15.) The address of double \"numD\" is 0x%x \n", pnumD);

    printf("16.) The address of char \"letter\" is 0x%x \n", pletter);
    printf("17.) The address of int \"numI\" is 0x%x \n", pnumI);
    printf("18.) The address of double \"numD\" is 0x%x \n", pnumD);

    return 0;
}
