Experiment No. 45-46.
Aim: Practice while an array of integers is given, find all duplicates in the array.
Concept Used: Each element is compared with all the elements after it using nested loops. A flag/visited array avoids reporting the same duplicate more than once. Time complexity of this approach is O(n^2).
Program:
#include <stdio.h>

int main()
{
    int arr[100], visited[100] = {0};
    int n, i, j, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        if (visited[i])
            continue;
        int count = 1;
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1)
        {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found)
        printf("None");
    printf("\n");
    return 0;
}


Conclusion: For the input 4 7 2 4 9 7 1 4 5 the program found 4 and 7 as the duplicate elements. The visited array made sure each duplicate was reported only once.
