#include <stdio.h>
int main() {
    int n, i, x;
    scanf("%d", &n);

    int present = 0, absent = 0;

    for(i = 0; i < n; i++) {
        scanf("%d", &x);
        if(x == 1) present++;
        else absent++;
    }

    printf("Present: %d\n", present);
    printf("Absent: %d", absent);

    return 0;
}
