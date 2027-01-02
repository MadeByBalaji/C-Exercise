#include <stdio.h>
struct test {
    unsigned int x : 2;
    unsigned int y : 2;
    signed int z : 2;
};
int main()
{
    struct test t;
    // t.x = 4;// This is not possible because 4 is more than 2 bit
    t.x = 3; // This is possible because 3 is only 2bit in size
    printf("%d\n", t.x);
    t.z = 1; // This is possible because 1 is only 2 bits and 1st bit is 0 so +Ve
    // t.z = 2; // This is NOT possible because 2 is 2bits and 1st bit is 1 so -ve
    printf("%d", t.z);
    return 0;
}