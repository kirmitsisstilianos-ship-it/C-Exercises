#include <stdio.h>

int main()
{
    float bathmoi[10];
    float x,y;

    printf("Dwse 10 bathmous apo 0-10.\n");
    for(int i = 0; i < 10; i++)
    {
        do
        {
            printf("Dwse to bathmo %d:\n", i + 1);
            scanf("%f", &bathmoi[i]);
            if(bathmoi[i] < 0 || bathmoi[i] > 10)
            {
                printf("Esfalmenh eisagwgh! Dokimase ksana.\n");
            }
        } while(bathmoi[i] < 0 || bathmoi[i] > 10);
    }
    while(1)
    {
        printf("Dwse katw kai anw orio:\n");
        scanf("%f %f", &x, &y);
        if(x==0 && y==0)
        {
            break;
        }

        int plithos=0;

        for(int i=0; i<10; i++)
        {
            if(bathmoi[i]>=x && bathmoi[i]<=y)
            {
                plithos++;
            }
        }

        printf("To plithos twn vathmwn sto diastima [%.1f,%.1f] einai:%d\n", x, y, plithos);

    }

    return 0;
}