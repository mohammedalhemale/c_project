#include <stdio.h>
#include <stdlib.h>

int main()
{
        int i,j;

    for(i = 0; i <= 6; i++)
    {
        for(j = 0; j <= 7; j++)
        {
            if((i == 0 && (j == 1 || j == 2 || j == 5 || j == 6)) ||
               (i == 1 && (j == 0 || j == 3 || j == 4 || j == 7)) ||
               (i == 2 && (j <= 7)) ||
               (i == 3 && (j >= 1 && j <= 6)) ||
               (i == 4 && (j >= 2 && j <= 5)) ||
               (i == 5 && (j >= 3 && j <= 4)) ||
               (i == 6 && j == 3))
            {
                printf("LOVE ");
            }
            else
            {
                printf("     ");
            }
        }

        printf("\n");
    }

    return 0;
}
