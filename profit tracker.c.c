#include <stdio.h>
int main() {
    int n, i;
    scanf("%d", &n);

    int arr[n], totalProfit = 0, totalLoss = 0;

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if(arr[i] > 0) totalProfit += arr[i];
        else totalLoss += -arr[i];
    }

    int net = totalProfit - totalLoss;

    printf("Total Profit: %d\n", totalLoss);
    printf("Total Loss: %d\n", totalLoss);
    printf("Net Balance: %d", net);

    return 0;
}
