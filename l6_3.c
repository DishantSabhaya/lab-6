#include <stdio.h>

// Function to update min and max using call by reference
void findMinMax(int arr[], int size, int *min, int *max) {
    *min = *max = arr[0]; // Initialize with first element

    for(int i = 1; i < size; i++) {
        if(arr[i] < *min)
            *min = arr[i];

        if(arr[i] > *max)
            *max = arr[i];
    }
}

int main() {
    int n, min, max;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements: ", n);
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    // Function call by reference
    findMinMax(arr, n, &min, &max);

    printf("\nMinimum value = %d", min);
    printf("\nMaximum value = %d\n", max);

    return 0;
}
