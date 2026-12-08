#include <stdio.h>

int binary_search(int a[], int n, int s, int l, int h) 
{
    int mid;
    if (l > h) 
    {
        return -1;
    }
    
    mid = (l + h) / 2;
    
    if (a[mid] == s) 
    {
        return mid;
    } 
    else if (a[mid] > s) 
    {
        return binary_search(a, n, s, l, mid - 1);
    } 
    else 
    {
        return binary_search(a, n, s, mid + 1, h);
    }
}

int main() 
{
    int a[50], i, n, s, pos;
    
    printf("Enter no. of array values\n");
    scanf("%d", &n);
    
    printf("Enter %d elements to array\n", n);
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &a[i]);
    }
    
    printf("Enter search element\n");
    scanf("%d", &s);
    
    pos = binary_search(a, n, s, 0, n - 1);
    
    if (pos == -1) 
    {
        printf("The element %d is not found\n", s);
    } 
    else 
    {
        printf("The element %d is found at %d position\n", s, pos);
    }
    
    return 0;
}

