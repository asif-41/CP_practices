//https://www.codechef.com/problems/FCTRL2
#include <stdio.h>
#include <math.h>

int fact[150][512],m[3],dm;     double dig[150];


void multiply(int n);
void convert(int n);
int main()
{
int p,q,i,r,n; scanf("%d",&p);

for(q=1;q<102;q++)    {    for(i=0;i<250;i++) fact[q][i]=0;    }
fact[1][0]=1; dig[1]=log10(1);
fact[2][0]=2; dig[2]=log10(2);

for(i=3;i<101;i++) multiply(i);
for(q=0;q<p;q++)
    {
    scanf("%d",&n);
    r=dig[n]+1;
    for(i=r-1;i>=0;i--) printf("%d",fact[n][i]);
    printf("\n");
    }
return 0;
}

void convert(int n)
{
int i;
for(i=0;;i++)
    {
    m[i]=n % 10;    n=n/10;
    if(n==0) { dm=i+1; break; }
    }
}

void multiply(int n)
{
convert(n);
int i,ex,k,j;
dig[n]=dig[n-1] + log10(n);
for(j=0;j<dm;j++)
    {
    ex=0;
    for(i=0;i<dig[n-1];i++)
        {
        k=(m[j]*fact[n-1][i])+ex+fact[n][i+j];
        fact[n][i+j]=k % 10;
        ex=k / 10;
        }
        if(ex>0) fact[n][i+j]=ex;
    }
}
