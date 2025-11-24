#include<stdio.h>

int main()
{
    int i;
    for(i = 1; i < 200; i++)
    {
        if(i % 3 == 0)
            continue;

        printf("%d Nahid T\n", i);

        if(i == 1000)
            break;
    }

    return 0;
}
