
#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Dhurandhar The Revenge";

    int length = strlen(str);

    int i, j;

    for (i = length - 1; i>=0;i--)
    {
        printf("%c",str[i]);
    }

    


    return 0;
}