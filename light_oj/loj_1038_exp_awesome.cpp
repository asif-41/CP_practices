#include <bits/stdc++.h>

double e[100005];
int fact_cnt[100005];

double expected_val(int num);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int i,j,k;

for(i=2;i<=100000;i++) fact_cnt[i]=2;

e[0]=0.0;
e[1]=0.0;
for(i=2;i<=100000;i++)
    {
    e[i]=(fact_cnt[i]+e[i])/(fact_cnt[i]-1);
    for(j=2*i;j<=100000;j+=i)
        {
        fact_cnt[j]++;
        e[j] += e[i];
        }
    }

int t,q; scanf("%d",&t);
for(q=1;q<=t;q++)
    {
    int num;
    scanf("%d",&num);
    printf("Case %d: %0.6lf\n",q,e[num]);
    }
return 0;
}
