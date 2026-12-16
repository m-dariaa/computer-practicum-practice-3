#ifndef MATRIX_H
#define MATRIX_H
#ifdef _WIN32
#define MATRIX_API __declspec(dllexport)
#else
#define MATRIX_API
#endif
MATRIX_API void run_matrix(void);
#endif