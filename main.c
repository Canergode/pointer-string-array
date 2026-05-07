#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i;

    // Pointer array storing string literals
    char *words[10]={"One","Two","Three"};

    // Print each string using the pointerarray
    for(i=0;i<3;i++)
    {
        printf("String:%s\n",words[i]);
    }
    return 0;
}


