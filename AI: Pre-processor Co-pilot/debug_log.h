#ifndef DEBUG_LOG_H
#define DEBUG_LOG_H

#ifdef DEBUG
#include <stdio.h>

#define DEBUG_LOG(...)                 \
    do {                               \
        fprintf(stderr,                \
                "[DEBUG] %s:%d: ",     \
                __FILE__, __LINE__);   \
        fprintf(stderr, __VA_ARGS__);  \
        fputc('\n', stderr);           \
    } while (0)

#else
#define DEBUG_LOG(...) ((void)0)
#endif

#endif /* DEBUG_LOG_H */
