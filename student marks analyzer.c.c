#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[n], i, total = 0;
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        total += arr[i];
    }

    float avg = (float) total / n;

    printf("Total Marks = %d\n", total);
    printf("Average Marks = %.2f", avg);

    return 0;
}
