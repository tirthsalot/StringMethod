

#include <stdio.h>
#include <ctype.h>

int main() {
    char str[] = "A,B,C,D,E,F,G,H,I,J,K,L,M,N,O,P,Q,R,S,T,U,V,W,X,Y,Z";
    char lowerStr[sizeof(str)];

    for (int i = 0; str[i] != '\0'; i++) {
        lowerStr[i] = tolower(str[i]);
    }

    printf("Lowercase string: %s\n", lowerStr);

    return 0;
}   