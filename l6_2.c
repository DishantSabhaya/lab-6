#include <stdio.h>

// Function to swap values (Call by Value)
void swap(int a, int b) {
    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("\nInside swap function:");
    printf("\nAfter swapping: a = %d, b = %d\n", a, b);
}

int main() {
    int x, y;

    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    printf("\nBefore calling swap function:");
    printf("\nx = %d, y = %d", x, y);

    // Call swap function
    swap(x, y);

    printf("\n\nAfter calling swap function:");
    printf("\nx = %d, y = %d (Values unchanged)\n", x, y);

    return 0;
}
