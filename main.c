#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    int max = 0;
    int min = 0;
    scanf("%d", &data[0]);
    for (i = 1; i < NUM; i++)
    {
        scanf(",%d", &data[i]);
    }
    for (i = 0; i < NUM; i++)
    {
        if (data[i] > max)
        {
            max = data[i];
        }
        if (data[i] < min)
        {
            min = data[i];
        }
    }
    printf("%d,%d", max, min);
    return 0;
}
