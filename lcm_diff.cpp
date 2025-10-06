#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int cmpfunc(const void *a, const void *b)
{
return ( *(int*)a - *(int*)b );
}

int lcm(int a,int b)
{
int vara,varb,i,gcd,lc_m,var;
vara=a,varb=b;
if(a==b) gcd=a;
else if(a<b)
    {
    for(i=0;;i++)
        {
        var=b % a;
        if(var == 0) { gcd=a; break; }
        b=a; a=var;
        }
    }
else if(a>b)
    {
    for(i=0;;i++)
        {
        var=a % b;
        if(var == 0) { gcd=b; break; }
        a=b; b=var;
        }
    }

lc_m=(vara/gcd)*varb;
return lc_m;
}


int main()
{

int k;


for(k=0;;k++)
{
int num,lcm_cnt=0;
scanf("%d",&num);
if(num==0) break;

int root=sqrt(num);
int j=0,cnt,i;
int factors[100000];

if(num % 2 == 0)
    {
    for(i=1;i<=root;i++)
        {
        if(num % i == 0)
            {
            if((num/i) == i) { factors[j]=i; j++; }
            else { factors[j]=i; factors[j+1]=num/i; j=j+2; }
            }
        }
    }
else if(num % 2 == 1)
    {
    if(root % 2 == 0) root=root-1;
    for(i=1;i<=root;i=i+2)
        {
        if(num % i == 0)
            {
            if((num/i) == i) { factors[j]=i; j++; }
            else { factors[j]=i; factors[j+1]=num/i; j=j+2; }
            }
        }
    }
cnt=j;
qsort(factors,cnt,sizeof(int),cmpfunc);
lcm_cnt=cnt;

for(i=1;i<cnt-1;i++)
    {
    for(j=1;j<cnt-1;j++)
        {
        if(i<j)
            {
            if(lcm(factors[i],factors[j])==num) lcm_cnt++;
            }
        }
    }


printf("%d %d\n",num,lcm_cnt);

}
return 0;
}
