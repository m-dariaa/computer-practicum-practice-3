#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <dlfcn.h>

typedef void (*RunFunction)(void);

void load_and_run(const char* library_name,
    const char* function_name)
{
    void* lib = dlopen(library_name, RTLD_LAZY);

    if (lib == NULL)
    {
        printf("Ошибка загрузки библиотеки: %s\n",
            dlerror());
        return;
    }

    dlerror();

    RunFunction run =
        (RunFunction)dlsym(lib, function_name);

    const char* error = dlerror();

    if (error != NULL)
    {
        printf("Ошибка получения функции: %s\n", error);
    }
    else
    {
        run();
    }

    dlclose(lib);
}

int main(void)
{
    int choice;
    srand((unsigned int)time(NULL));

    while (1)
    {
        printf("\n===== ГЛАВНОЕ МЕНЮ =====\n");
        printf("1. Работа с матрицей Q (5x7)\n");
        printf("2. Работа с массивом R (57)\n");
        printf("3. Выход\n");
        printf("Выберите действие: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Ошибка ввода!\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }
            continue;
        }

        switch (choice)
        {
        case 1:
            load_and_run("./libmatrix.so",
                "run_matrix");
            break;

        case 2:
            load_and_run("./libarray.so",
                "run_array");
            break;

        case 3:
            printf("Завершение программы.\n");
            return 0;

        default:
            printf("Неверный пункт меню!\n");
        }
    }

    return 0;
}