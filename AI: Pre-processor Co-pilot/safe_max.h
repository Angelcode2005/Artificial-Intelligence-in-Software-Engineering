#ifndef SAFE_MAX_H
#define SAFE_MAX_H

#define MAX_SAFE(a, b) (((a) > (b)) ? (a) : (b))

static inline int max_int(int a, int b)
{
    return (a > b) ? a : b;
}

#endif
