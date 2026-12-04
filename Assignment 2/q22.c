#include <stdio.h>

int maximum(int arr[], int n) {
    int i, max;

    max = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

int main() {
    int arr[100], n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Maximum element = %d", maximum(arr, n));

    return 0;
}