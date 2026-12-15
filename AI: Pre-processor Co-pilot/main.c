#include <stdio.h>
#include "safe_max.h"
#include "debug_log.h"

int main(void)
{
    int a = 10;
    int b = 20;
    int result;

    DEBUG_LOG("Starting MAX calculation");

    result = max_int(a, b);

    DEBUG_LOG("Comparing a=%d and b=%d", a, b);
    DEBUG_LOG("Maximum result = %d", result);

    printf("First number: %d\n", a);
    printf("Second number: %d\n", b);
    printf("Maximum value: %d\n", result);

    return 0;
}
