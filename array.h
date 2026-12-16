#ifndef ARRAY_H
#define ARRAY_H
#ifdef _WIN32
#define ARRAY_API __declspec(dllexport)
#else
#define ARRAY_API
#endif
ARRAY_API void run_array(void);
#endif
