#include <bits/stdc++.h>
typedef long long ll;

ll mod=1000000007;
ll inv(ll num,ll p);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);


for(q=1;q<=t;q++)
{
ll pos,clr,i;
scanf("%lld %lld",&pos,&clr);


ll p,k,f,ans;
p=1; k=1; ans=0; f=1;

for(i=1;i<=pos;i++)
    {
    p=(p*clr) % mod;
    k=( k * ( clr - i + 1 ) ) % mod;
    f=( f * i ) % mod;

    if(pos % i == 0 && clr>=i)
        {
        //printf("%lld * %lld * inv(%lld)\n",pos-i,k,f);
        //printf("%lld / %lld = %lld\n",( ( ( pos-i ) * k) % mod ),inv(f,mod-2),( ( ( ( pos-i ) * k) % mod ) * inv(f,mod-2) ) % mod);
        ans += ( ( ( ( pos-i ) * k) % mod ) * inv(f,mod-2) ) % mod;
        }
    }
//printf("\n");

//printf("%lld + %lld = %lld\n",ans,p,ans+p);
ans=(( p + ans ) * inv(pos,mod-2) ) % mod;
printf("Case %d: %lld\n",q,ans);

}
return 0;
}

ll inv(ll num,ll p)
{
if(p==1) return num % mod;

ll k,a;
k=p/2;

a=inv(num,k);
if(p % 2 == 0) return (a*a) % mod;
else return (((a*a) % mod) * num) % mod;
}
