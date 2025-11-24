#include<stdio.h>
int main()
{
    int col,row,n,count=0;

    printf("Entor N= ");
    scanf("%d",&n);

    for (row=n; row>=1; row--)
    {
        for (col=1; col<=row; col++)
        {
            printf("%d ",++count);
        }
        printf("\n");
    }

}
