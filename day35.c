// Day 35 Question:
// Find the third maximum distinct number in an array in O(n) time.
// Duplicates count only once. If the third maximum does not exist,
// print the maximum number.
// Input: 2 2 3 1      Output: 1
// Input: 1 2          Output: 2
#include <stdio.h>
#include <limits.h>
int main()
{
    int n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    long long first = LLONG_MIN, second = LLONG_MIN, third = LLONG_MIN;
    for(i = 0; i < n; i++)
    {
        long long x = a[i];
        if(x == first || x == second || x == third)
            continue;   // skip duplicates
        if(x > first)
        {
            third = second;
            second = first;
            first = x;
        }
        else if(x > second)
        {
            third = second;
            second = x;
        }
        else if(x > third)
        {
            third = x;
        }
    }
    if(third == LLONG_MIN)
        printf("Third maximum does not exist, maximum = %lld", first);
    else
        printf("Third maximum = %lld", third);
    return 0;
}
