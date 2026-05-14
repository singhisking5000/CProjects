#include <stdio.h>
void foo1(int xval)
{
    int x;
    x = xval;
    printf("X --- Val: %d ----- Address: 0x%x\n", x, &x);
}
void foo2(int dummy)
{
    int y;
    printf("Y --- Val: %d ----- Address: 0x%x\n", y, &y);
}
int main()
{
    foo1(7);
    foo2(11);
    return 0;
}