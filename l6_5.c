#include <stdio.h>

// factorial
long long factorial(int n) {
    if(n<=1) return 1;
    return n * factorial(n - 1);
}

// swap (call by value)
void swap(int a, int b) {
    int t = a;
    a = b;
    b = t;
    printf("\nInside function: a=%d b=%d", a, b);
}

// find min & max (call by reference)
void minMax(int arr[], int n, int *min, int *max) {
    *min = *max = arr[0];
    for(int i=1; i<n; i++) {
        if(arr[i] < *min) *min = arr[i];
        if(arr[i] > *max) *max = arr[i];
    }
}

// calculator functions
float add(float a, float b){ return a+b; }
float sub(float a, float b){ return a-b; }
float mul(float a, float b){ return a*b; }
float divi(float a, float b){ return b==0?0:a/b; }

int main() {
    int choice;
    printf("1.Factorial\n2.Swap\n3.Min/Max\n4.Calculator\nEnter choice: ");
    scanf("%d", &choice);

    if(choice == 1){
        int n;
        printf("Enter number: ");
        scanf("%d",&n);
        printf("Factorial = %lld", factorial(n));
    }

    else if(choice == 2){
        int x,y;
        printf("Enter two numbers: ");
        scanf("%d %d",&x,&y);
        printf("Before swap: x=%d y=%d",x,y);
        swap(x,y);
        printf("\nAfter swap in main: x=%d y=%d",x,y);
    }

    else if(choice == 3){
        int n,min,max;
        printf("Enter size: ");
        scanf("%d",&n);
        int arr[n];
        printf("Enter elements: ");
        for(int i=0;i<n;i++) scanf("%d",&arr[i]);
        minMax(arr,n,&min,&max);
        printf("Min=%d  Max=%d",min,max);
    }

    else if(choice == 4){
        float a,b;
        int op;
        printf("Enter two numbers: ");
        scanf("%f %f",&a,&b);
        printf("1.Add 2.Sub 3.Mul 4.Div: ");
        scanf("%d",&op);
        if(op==1) printf("Result=%.2f", add(a,b));
        else if(op==2) printf("Result=%.2f", sub(a,b));
        else if(op==3) printf("Result=%.2f", mul(a,b));
        else printf("Result=%.2f", divi(a,b));
    }

    else printf("Invalid choice");

    return 0;
}
