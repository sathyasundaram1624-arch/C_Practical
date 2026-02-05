include<stdio.h>
#include<conio.h>
int main()
{
    int n,i,j,cout;
    printf("\n Enter n value");
    scanf("%d",&n);
    printf("\n Prime numbers are");
    for(i=2;i<=n;i++)
    {
        cout=0;
        for(j=1:J<i:J++)
        {
            if(i%j==0)
            cout++;
        }
        if(cout==2)
        print("\n%d",i);
    }
    getch();
}