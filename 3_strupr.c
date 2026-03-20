
#include <stdio.h>
#include <ctype.h>

int main() {
    char str[] = "a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t,u,v,w,x,y,z";

    char upperStr[sizeof(str)];

    for (int i = 0; str[i] != '\0'; i++) {
        upperStr[i] = toupper(str[i]);
    }

    printf("Uppercase string: %s\n", upperStr);

    return 0;
}






