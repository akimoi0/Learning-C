#include <stdio.h>

int main()
{
    int array[10] = {0,1,2,3,4,5,6,7,8,9};

    printf("The array has %lu elements.\n", sizeof(array) / sizeof(*array));

    return 0;
}
