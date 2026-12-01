// Day 27 Question:
// Mall Parking System: the parking lot is a 2D grid where 0 = empty spot
// and 1 = occupied. Find the first available spot (row by row), park the
// car there (mark it 1) and print its position. If none, print "Parking Full".
#include <stdio.h>
int main()
{
    int r, c, i, j;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    int lot[r][c];
    printf("Enter parking lot (0 = empty, 1 = occupied):\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &lot[i][j]);
        }
    }
    int parked = 0;
    for(i = 0; i < r && !parked; i++)
    {
        for(j = 0; j < c; j++)
        {
            if(lot[i][j] == 0)
            {
                lot[i][j] = 1;
                printf("Car parked at Row %d, Column %d\n", i + 1, j + 1);
                parked = 1;
                break;
            }
        }
    }
    if(!parked)
    {
        printf("Parking Full\n");
        return 0;
    }
    printf("Updated parking lot:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", lot[i][j]);
        }
        printf("\n");
    }
    return 0;
}
