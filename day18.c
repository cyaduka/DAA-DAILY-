// Day 18 Question:
// Given a sorted array, remove the duplicates in place so that each element
// appears only once. Return the number of unique elements k; the first k
// elements of the array should hold the unique values.
// Input: 1 1 2 3 3 3 4
// Output: k = 4, array = 1 2 3 4
#include <stdio.h>
int removeDuplicates(int a[], int n) {
    if (n == 0)
        return 0;
    int k = 1;
    for (int i = 1; i < n; i++) {
        if (a[i] != a[k - 1]) {
            a[k] = a[i];
            k++;
        }
    }
    return k;
}
int main() {
    int n;
    printf("Enter size of sorted array: ");
    scanf("%d", &n);
    int a[n > 0 ? n : 1];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int k = removeDuplicates(a, n);
    printf("Number of unique elements: %d\n", k);
    printf("Array after removing duplicates: ");
    for (int i = 0; i < k; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
