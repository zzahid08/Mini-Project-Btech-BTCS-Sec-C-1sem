#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    scanf("%s", str);

    int i, len = strlen(str), flag = 1;

    for(i = 0; i < len/2; i++) {
        if(str[i] != str[len-i-1]) {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("Perfect Secret Word");
    else
        printf("Not a Secret Word");

    return 0;
}
