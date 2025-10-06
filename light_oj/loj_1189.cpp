#include <stdio.h>
long long int fac[21]={1,1,2,6,24,120,720,5040,40320,362880,3628800,39916800,479001600,6227020800,87178291200,1307674368000,20922789888000,355687428096000,6402373705728000,121645100408832000,2432902008176640000};

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int p,q;
scanf("%d",&p);

for(q=0;q<p;q++)
{
long long int num,cnt=0,j,k,p,ara[25],imp=0;

scanf("%lld",&num);
printf("Case %d: ",q+1);

for(j=20;j>=0;j--)
    {
    if(fac[j]>num) continue;

    k=num/fac[j];
    if((k>1 && j>2) || k>2) { imp=1; break; }
    else if(k==2 && (num % fac[j] == 0))
        {
        if(j==2) { ara[cnt]=2; ara[cnt+1]=1; ara[cnt+2]=0; cnt=cnt+3; num=0; }
        else if(j==1) { ara[cnt]=1; ara[cnt+1]=0; cnt=cnt+2; num=0; }
        else imp=1;
        break;
        }
    num=num - fac[j];
    ara[cnt]=j;
    cnt++;

    if(num==0) break;
    }

if(num!=0 || imp==1) printf("impossible\n");
else
    {
    for(j=cnt;j>1;j--) printf("%lld!+",ara[j-1]);
    printf("%lld!\n",ara[0]);
    }
}
return 0;
}
