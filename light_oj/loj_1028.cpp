#include <bits/stdc++.h>
int snum[15630],prime[78500],cnt=1;

void sieve(int num);
void genp(int num);
long long int fact_cnt(long long int num);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

genp(1000001);

int p,q;
scanf("%d",&p);

for(q=1;q<=p;q++)
{
long long int num,c;
scanf("%lld",&num);

c=fact_cnt(num);
printf("Case %d: %lld\n",q,c-1);
}
return 0;
}

long long int fact_cnt(long long int num)
{
int i,j,k,lim,cn=1;

lim=sqrt(num)+1;
k=0;
for(i=0;prime[i]<lim;)
    {
    if(num % prime[i] == 0)
        {
        k++;
        num/=prime[i];
        }
    else
        {
        cn*=(k+1);
        k=0;
        i++;
        lim=sqrt(num)+1;
        }
    }
if(num != 1) cn*=2;
return cn;
}

void genp(int num)
{
int i,j,k,key,pos;

sieve(num);
prime[0]=2;
for(i=3;i<=num;i+=2)
    {
    key=(i-3) >> 6;
    pos=((i-3) >> 1) & 31;

    k=snum[key]>>pos & 1;
    if(k==0) { prime[cnt]=i; cnt++; }
    }
prime[cnt]=1000005;
}

void sieve(int num)
{
int i,j,k,key,pos,lim;

lim=sqrt(num)+1;
for(i=0;i<15626;i++) snum[i]=0;

for(i=3;i<lim;i+=2)
    {
    key=(i-3) >> 6;
    pos=((i-3) >> 1) & 31;

    k=snum[key]>>pos;
    if(k==1) continue;

    for(j=i*i;j<=num;j+=2*i)
        {
        key=(j-3) >> 6;
        pos=((j-3) >> 1) & 31;

        k=snum[key]>>pos & 1;
        if(k==0) snum[key]+=1<<pos;
        }
    }
}
