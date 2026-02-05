 #include<stdio.h>
#include<conio.h>
int main()
{
    int n,i,j,count;
    printf("\n Enter n value");
    scanf ("%d",&n);
    printf("\n Prime numbers are");
    for(i=2;i<=n;i++)
    {
        count=0;
        for(j=1;j<i;j++)
        {
            if(i%j==0)
            count++;
        }
        if(count==2)
        printf("\n%d",i);
    }
    getch();
}