// Day 26 Question:
// Dutch National Flag problem: an array has only 0s, 1s and 2s.
// Sort it in a single pass without using any sorting function.
// Input: 2 0 2 1 1 0
// Output: 0 0 1 1 2 2
#include <stdio.h>
int main()
{
    int n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter elements (0, 1 or 2): ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int low = 0, mid = 0, high = n - 1, temp;
    while(mid <= high)
    {
        if(a[mid] == 0)
        {
            temp = a[low];
            a[low] = a[mid];
            a[mid] = temp;
            low++;
            mid++;
        }
        else if(a[mid] == 1)
        {
            mid++;
        }
        else
        {
            temp = a[mid];
            a[mid] = a[high];
            a[high] = temp;
            high--;
        }
    }
    printf("Sorted array: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
