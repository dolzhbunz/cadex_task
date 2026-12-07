#pragma once

#ifdef _WIN32
    #ifdef CURVES_BUILD_DLL
        #define CURVES_API __declspec(dllexport)
    #else
        #define CURVES_API __declspec(dllimport)
    #endif
#else
    #define CURVES_API __attribute__((visibility("default")))
#endif
