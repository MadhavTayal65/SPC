#include <stdio.h>

int external_value = 50;

void showStorageClasses(void)
{
    auto int automatic_value = 10;
    static int static_value = 0;
    register int register_value = 20;
    extern int external_value;

    static_value++;

    printf("auto: %d, static: %d, register: %d, extern: %d\n",
           automatic_value, static_value, register_value, external_value);
}

int main(void)
{
    showStorageClasses();
    showStorageClasses();
    return 0;
}