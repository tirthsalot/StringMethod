

#include <stdio.h>
#include <string.h>

int main() {
    char source[] = "Red And White Skill Education";
    char destination[sizeof(source)];

    strcpy(destination, source);

    printf("Destination string: %s\n", destination);

    return 0;
}