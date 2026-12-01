// Day 3 Question:
// Given an array of daily temperatures, find the length of the
// longest consecutive strictly increasing streak.
// Input: 10 12 15 14 16 18 20
// Output: 4   (14 16 18 20)
#include <stdio.h>
int main() {
    int n;
    printf("Enter number of days: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Longest streak = 0\n");
        return 0;
    }
    int temp[n];
    printf("Enter temperatures: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &temp[i]);
    }
    int current = 1, longest = 1;
    for (int i = 1; i < n; i++) {
        if (temp[i] > temp[i - 1])
            current++;
        else
            current = 1;
        if (current > longest)
            longest = current;
    }
    printf("Longest streak = %d\n", longest);
    return 0;
}
