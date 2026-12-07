#include <stdio.h>

int main(void)
{
    int i, z, x, d, y;

    printf("Dwse 2 akeraious[0-10]:\n");
    scanf("%d %d", &i, &z);
    do
    {
        if(i<0 || z<0 || i>10 || z>10)
        {
            printf("Lathos");
        }

    } while(i<0 || z<0 || i>10 || z>10);
    for(y=0; y<i; y++)
    {
        for(d=0; d<z; d++)
        {
            printf("+--");
        }
        printf("+\n");
        for(x=0; x<z; x++)
        {
            printf("|  ");
        }
        printf("|\n");
    }
    for(d=0; d<z; d++)
    {
        printf("+--");
    }
    printf("+\n");
    return 0;

}