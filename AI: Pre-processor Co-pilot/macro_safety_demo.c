#include <stdio.h>
#include "flawed_max.h"

int main(void)
{
    int result;
    int i = 5;

    result = 2 * MAX(3, 4);

    printf("Precedence demonstration:\n");
    printf("2 * MAX(3, 4) = %d\n", result);
    printf("Expected mathematical result: 8\n\n");

    i = 5;
    result = MAX(i++, 4);

    printf("Side-effect demonstration:\n");
    printf("MAX(i++, 4) = %d\n", result);
    printf("Value of i after macro expansion: %d\n", i);

    return 0;
}
