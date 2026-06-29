#pragma once

#if defined(_WIN32) || defined(__CYGWIN__)
    /* Windows: Export if EITHER library is being built */
    #if defined(MATH_LIB_BUILDING) || defined(UTILS_LIB_BUILDING)
        #define MYLIB_API __declspec(dllexport)
    #else
        #define MYLIB_API __declspec(dllimport)
    #endif
#else
    /* macOS/Linux: Use visibility attributes */
    #if __GNUC__ >= 4
        #define MYLIB_API __attribute__((visibility("default")))
        #define MYLIB_HIDDEN __attribute__((visibility("hidden")))
    #else
        #define MYLIB_API
        #define MYLIB_HIDDEN
    #endif
#endif
