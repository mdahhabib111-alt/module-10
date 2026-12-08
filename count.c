#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int count0=0;
    int count4=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]==0)
        {
            count0++;
        }
        else if(a[i]==4)
        {
            count4++;
        }
    }
    printf("0- %d\n",count0);
    printf("4- %d\n",count4);
    return 0;
}