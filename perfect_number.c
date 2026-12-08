#include <stdio.h>

int sum(int a[], int n);

int main() {
    int x, a[10], i;
    
    printf("Enter size of array:\n");
    scanf("%d", &x);
    
    printf("Enter array elements:\n");
    for (i = 0; i < x; i++) {
        scanf("%d", &a[i]);
    }
    
    printf("Sum of elements = %d\n", sum(a, x));
    
    return 0;
}

int sum(int a[], int n) {
    int i, sum = 0;
    
    for (i = 0; i < n; i++) {
        sum = sum + a[i];
    }
    
    return sum;
}
