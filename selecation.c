#include <stdio.h>

int main()
{
    int a, i, j, min, temp;
    printf("Enter the number : ");
    scanf("%d", &a);
    int arr[a];

    printf("Enter %d number:\n", a);
    for(i = 0; i < a; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < a - 1; i++)
    {
        min = i;
        for(j = i + 1; j < a; j++)
        {
            if(arr[j] < arr[min])
            {
                min = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
    printf("Sorted array:\n");
    for(i = 0; i < a; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}

