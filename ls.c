#include <stdio.h>

int main() {
    int n, i;
    int sum = 0, total;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter array elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    total = (n + 1) * (n + 2) / 2;
    printf("Missing number = %d\n", total - sum);

    return 0;
}