#include <stdio.h>

int main() {
    int n, i, j, maxIndex, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Selection Sort (Descending)
    for(i = 0; i < n - 1; i++) {
        maxIndex = i;  // assume first element is largest
        for(j = i + 1; j < n; j++) {
            if(arr[j] > arr[maxIndex]) {   // only change < to >
                maxIndex = j;
            }
        }
        // Swap largest element with first unsorted element
        temp = arr[i];
        arr[i] = arr[maxIndex];
        arr[maxIndex] = temp;
    }

    printf("Sorted array in descending order: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
