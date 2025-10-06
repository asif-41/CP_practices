#include <stdio.h>

long long int hex[10005][6];
void lol()
{
long long int i,j,k;

for(i=1;i<=6;i++)
    {
    for(j=0;j<6;j++) hex[i][j]=0;
    hex[i][i-1]=1;
    }
for(i=7;i<10002;i++)
    {
    hex[i][0]=0;
    hex[i][1]=0;
    hex[i][2]=0;
    hex[i][3]=0;
    hex[i][4]=0;
    hex[i][5]=0;

    for(j=0,k=i-1;j<6;j++,k--)
        {
        hex[i][0]=(hex[i][0]+hex[k][0]) % 10000007;
        hex[i][1]=(hex[i][1]+hex[k][1]) % 10000007;
        hex[i][2]=(hex[i][2]+hex[k][2]) % 10000007;
        hex[i][3]=(hex[i][3]+hex[k][3]) % 10000007;
        hex[i][4]=(hex[i][4]+hex[k][4]) % 10000007;
        hex[i][5]=(hex[i][5]+hex[k][5]) % 10000007;
        }
    }
}

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

long long int q,t;
scanf("%lld",&t);
lol();

for(q=0;q<t;q++)
    {
    long long int a,b,c,d,e,f,n,ans;
    scanf("%lld %lld %lld %lld %lld %lld %lld",&a,&b,&c,&d,&e,&f,&n);

    n++;
    ans=hex[n][0]*a + hex[n][1]*b + hex[n][2]*c + hex[n][3]*d + hex[n][4]*e + hex[n][5]*f;

    printf("Case %lld: %lld\n",q+1,ans % 10000007);
    }
return 0;
}
