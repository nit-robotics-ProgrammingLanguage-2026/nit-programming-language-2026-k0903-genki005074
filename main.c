#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    if (scanf("%d", &data[0]) != 1)
    {
        return 1;
    }
    for (i = 1; i < NUM; i++)
    {
        if (scanf(",%d", &data[i]) != 1)
        {
            return 1;
        }
    }
    int max = data[0];
    int min = data[0];
    for (i = 1; i < NUM; i++)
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
