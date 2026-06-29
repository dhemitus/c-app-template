#include <stdio.h>
#include "math_lib.h"
#include "utils_lib.h"

/* Internal: Hidden via -fvisibility=hidden (default in CMake config below) */
void mylib_internal_helper(int value) {
    printf("🔒 [Internal] Processing value: %d\n", value);
}

/* Public: Explicitly exported */
int math_add(int a, int b) {
    int res = a + b;
    mylib_internal_helper(res);
    return res;
}

/* Public: Explicitly exported */
int math_sub(int a, int b) {
    int res = a - b;
    mylib_internal_helper(res);
    return res;
}
