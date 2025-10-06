#include <bits/stdc++.h>

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int p,q;

scanf("%d",&p);
for(q=1;q<=p;q++)
    {
    long long int ans,num,i,j,k,sq;

    scanf("%lld",&num);

    ans=0;
    sq=sqrt(num);

    for(i=1;i<=sq;i++)
        {
        k=num/i;
        j=num/(i+1);
        ans+= (num / i) + (k - j) * i;
        }
    if(sq*sq <= num && num<sq*(sq+1)) ans-= sq;

    printf("Case %d: %lld\n",q,ans);
    }
return 0;
}
