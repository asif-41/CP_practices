#include <bits/stdc++.h>

int snum[156251],prime[664580],cnt=1;
void sieve(int num);
void genp(int num);
int fact_cnt(long long int num);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

genp(10000005);

int p,q;
scanf("%d",&q);

for(p=1;p<=q;p++)
{
long long int num,ans;
scanf("%lld",&num);

for(;;)
    {
    if(num % 2 == 0) num/=2;
    else break;
    }

if(num == 1) ans=1;
else ans=fact_cnt(num);
printf("Case %d: %d\n",p,ans-1);
}

return 0;
}

int fact_cnt(long long int num)
{
int i,j,k,kc,cn=1,c=0;

k=sqrt(num);
kc=0;

if(num==1) return 1;
else if(num==3) return 2;
else if(num==5) return 2;
else if(num==7) return 2;

if(k>prime[cnt-1]) prime[cnt]=k+1;
for(i=1;prime[i]<=k;)
    {
    if(num % prime[i] == 0)
        {
        num/=prime[i];
        kc++;
        }
    else
        {
        cn*=(kc+1);
        kc=0;
        i++;
        k=sqrt(num);
        }
    }
if(num != 1) cn=cn*2;
return cn;
}

void genp(int num)
{
int key,pos,k,i;

sieve(num);
prime[0]=2;
for(i=3;i<=num;i=i+2)
    {
    key=(i-3) >> 6;
    pos=((i-3) >> 1) &31;

    k=(snum[key]>>pos) & 1;
    if(k==0) { prime[cnt]=i; cnt++; }
    }
}

void sieve(int num)
{
int key,pos,k,i,j,sq;

for(i=0;i<156251;i++) snum[i]=0;

sq=sqrt(num);
for(i=3;i<=sq;i=i+2)
    {
    key=(i-3) >> 6;
    pos=((i-3) >> 1) &31;

    k=(snum[key]>>pos) & 1;
    if(k==1) continue;

    for(j=i*i;j<=num;j+=2*i)
        {
        key=(j-3) >> 6;
        pos=((j-3) >> 1) &31;

        k=(snum[key]>>pos) & 1;
        if(k==0) snum[key]+=1<<pos;
        }
    }
}

