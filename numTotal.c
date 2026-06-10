#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter the elements:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    int total = 0;
    for(int i = 0; i < n; i++) {
        total += arr[i];
    }
    
    printf("The total is: %d\n", total);
    
    return 0;
}