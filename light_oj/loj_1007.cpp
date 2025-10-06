#include <bits/stdc++.h>

unsigned long long sum_tot[5000005],ans;
int snum[78126],cnt=1;
void sieve();
void gentot();

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

gentot();
int p,q;
scanf("%d",&q);

for(p=1;p<=q;p++)
{
int a,b;
scanf("%d %d",&a,&b);

ans=sum_tot[b]-sum_tot[a-1];
printf("Case %d: %llu\n",p,ans);
}
return 0;
}

void gentot()
{
int i,j,k,key,pos;

sieve();

sum_tot[1]=0;

for(i=2;i<5000001;i++) sum_tot[i]=i;
for(i=2;i<5000001;i=i+2) sum_tot[i]=sum_tot[i]/2;
for(i=3;i<5000001;i=i+2)
    {
    key=(i - 3) >> 6;
    pos=((i - 3) >> 1) & 31;

    k=(snum[key] >> pos) & 1;
    if(k==1) continue;

    k=i;
    for(j=k;j<5000001;j=j+k) sum_tot[j]=(sum_tot[j] * ( i - 1 ))/i;
    }
for(i=3;i<5000001;i++) sum_tot[i]=sum_tot[i]*sum_tot[i] + sum_tot[i-1];
}

void sieve()
{
int i,j,k,key,pos,sq;

sq=sqrt(5000005);
for(i=3;i<=sq;i=i+2)
    {
    key=(i - 3) >> 6;
    pos=((i - 3) >> 1) & 31;

    k=(snum[key] >> pos) & 1;
    if(k == 1) continue;

    for(j=i*i;j<=5000001;j+=2*i)
        {
        key=(j - 3) >> 6;
        pos=((j - 3) >> 1) & 31;

        k=(snum[key] >> pos) & 1;
        if(k == 0) snum[key]+=1<<pos;
        }
    }
}
