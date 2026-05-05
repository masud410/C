
#include<stdio.h>
int main()
{
    int n=5;
    for(int i = 0; i<5; i++)
    {
        printf("Hello\n");
        if(i==3)
        {
            printf("Masud\n");
            // continue;
            break;
        }
        printf("Hi\n");
    }

    return 0;
}
