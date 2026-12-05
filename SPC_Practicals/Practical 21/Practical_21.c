#include <stdio.h>

int g = 100;               // global variable

void counter(void)
{
    auto int a = 0;        // re-created on every call
    static int s = 0;      // keeps its value between calls
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;        // hint: store in a CPU register
    extern int ext;        // defined below main()

    printf("Calling counter() three times:\n");
    for (i = 1; i <= 3; i++)
        counter();

    printf("\nextern variable ext = %d\n", ext);
    printf("global variable g   = %d\n", g);
    return 0;
}

int ext = 500;
