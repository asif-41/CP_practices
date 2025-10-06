#include <bits/stdc++.h>
int fact2[1000005],fact5[1000005];
void precalc();

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,r;

precalc();
scanf("%d",&t);

for(r=1;r<=t;r++)
{
int n,k,p,q,two,five,ans,kp;

scanf("%d %d %d %d",&n,&k,&p,&q);

two=fact2[n]-(fact2[k]+fact2[n-k]);
five=fact5[n]-(fact5[k]+fact5[n-k]);

//printf("%d %d\n",two,five);

kp=p;
k=0;
for(;;)
    {
    if(kp % 2 == 0) { k++; kp/=2; }
    else break;
    }
//printf("%d ",k);
two+=k*q;
kp=p;
k=0;
for(;;)
    {
    if(kp % 5 == 0) { k++; kp/=5; }
    else break;
    }
//printf("%d\n",k);
five+=k*q;

ans=two;
if(ans>five) ans=five;

printf("Case %d: %d\n",r,ans);
}
return 0;
}

void precalc()
{
int i,j,k;
for(i=0;i<1000001;i++) fact2[i]=0,fact5[i]=0;
for(i=1;i<1000001;i++)
    {
    for(j=2;;j*=2)
        {
        k=i/j;
        if(k==0) break;
        fact2[i]+=k;
        }
    for(j=5;;j*=5)
        {
        k=i/j;
        if(k==0) break;
        fact5[i]+=k;
        }
    }
}
