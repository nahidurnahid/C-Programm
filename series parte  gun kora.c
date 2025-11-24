#include<stdio.h>
int main()
{
    int i,n,result=1;
    printf("Entor n: ");
    scanf("%d",&n);

    for(i=1; i<=n; i++)
    {
        result = result * i;

    }
    printf("Result = %d\n",result);


  return 0;
}
