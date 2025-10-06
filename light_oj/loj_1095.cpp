#include <stdio.h>
typedef long long int ll;

ll pre[1005][1005],mod=1000000007;
void precalc();

int main()
{
precalc();

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
    {
    int N,M,K;
    int i,j;
    ll ans,p,lol=0;

    scanf("%d %d %d",&N,&M,&K);

    ans=pre[M][K];
    for(i=0;i<=M-K;i++)
        {
        p=(pre[M-K][i] * pre[N-K-i][N-K-i+1]) % mod;

        if(i % 2 == 1) p=p*(-1);
        lol=( lol + p + mod) % mod;
        }

    ans *= lol;

    ans=(ans+mod) % mod;
    printf("Case %d: %lld\n",q,ans);
    }
return 0;
}

void precalc()
{
int i,j,k;
ll c,f;

pre[0][0]=1;
pre[0][1]=1;

pre[1][0]=1;
pre[1][1]=1;
pre[1][2]=1;

for(i=2;i<=1000;i++)
    {
    f=1;
    pre[i][0]=1;

    for(j=1;j<i;j++)
        {
        pre[i][j]= (pre[i-1][j] + pre[i-1][j-1]) % mod;
        f = (f*j) % mod;
        }
    pre[i][j]=1;
    pre[i][j+1]= (f*i) % mod;
    }
}
