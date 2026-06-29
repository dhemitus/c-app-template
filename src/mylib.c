#include <stdio.h>
#include "mylib.h"

/* Internal: Hidden via -fvisibility=hidden (default in CMake config below) */
void mylib_internal_helper(int value) {
    printf("🔒 [Internal] Processing value: %d\n", value);
}

/* Public: Explicitly exported */
MYLIB_API int mylib_add(int a, int b) {
    int res = a + b;
    mylib_internal_helper(res);
    return res;
}
