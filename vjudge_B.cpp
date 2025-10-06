#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int tot[1000005],sum2[1000005],sum1[1000005],cnp=1;

void calc_tot(int n);
void sieve(int n);

int main()
{
//freopen("input.txt","r",stdin);
//freopen("output.txt","w",stdout);

calc_tot(1000005);

printf("%d\n",tot[15]);

int t,q;
scanf("%d",&t);
for(q=0;q<t;q++)
    {
    ll num;
    int que;

    scanf("%lld %d",&num,&que);
    ll ans=0,lim,i,j,k;

    lim=sqrt(num);

    ll fact_cnt,cn,factors[2*lim + 2],s1[lim+1],s2[lim+2];

    factors[0]=-1;
    fact_cnt=1;
    cn=0;

    s1[0]=0; s2[0]=0;
    for(i=1;i<=lim;i++)
        {
        if(num % i != 0) continue;

        factors[fact_cnt]=i;
        factors[fact_cnt+1]=num/i;
        cn++;

        s1[cn]=s1[cn-1]+tot[i];
        s2[cn]=s2[cn-1]+tot[num/i];
        fact_cnt+=2;
        }
    sort(factors+1,factors+fact_cnt+1);
    factors[fact_cnt]=num + 5;
    fact_cnt++;

    for(i=0;i<fact_cnt;i++) printf("%lld ",factors[i]);
    printf("\n%d\n",cn);

    for(i=1;i<=cn;i++) printf("%lld sum of tot: %lld\n",factors[i],s1[i]);
    printf("\n");

    /*for(i=0;i<fact_cnt;i++) printf("%lld ",factors[i]);
    printf("\n");
    */


    /*
    for(i=0;i<que;i++)
        {
        ll p;
        scanf("%lld",&p);

        if(p>num) p=num;
        k=find(p,factors,fct_cnt+2);

        if(k <= cn) ans=sum1[k];
        else ans=sum1[cn] +sum2[fact_cnt-k+1] -sum2[fact_cnt-k];
        printf("%lld\n",ans);
        }
    */
    }
return 0;
}

int find(int num,int ara[],int len)
{
int start=0,mid,end=len;

for(;;)
    {
    mid=(start+end)/2;
    if(num >= ara[mid] && num<ara[mid+1]) break;
    else if(num>ara[mid]) start=mid;
    else end=mid;
    }
return mid;
}

void calc_tot(int n)
{
sieve(n);

int i,j,k;
for(i=0;i<cnp;i++)
    {
    k=sum1[i];
    for(j=k;j<n;j=j+k) tot[j]=(tot[j]/k)*(k-1);
    }

}

void sieve(int num)
{
int i,j,k,lim,pos,key;

cnp=1;
sum1[0]=2;
lim=sqrt(num)+1;

for(i=3;i<lim;i=i+2)
    {
    key = ( i - 3 ) >>6;
    pos = (( i - 3 )>>1) & 31;

    k = (sum2[key]>>pos ) & 1;
    if(k==1) continue;

    sum1[cnp]=i;   cnp++;
    for(j=i;j<=num;j+= 2*i)
        {
        key = ( j - 3 ) >>6;
        pos = (( j - 3) >> 1) & 31;

        k = (sum2[key]>>pos ) & 1;
        if(k==0) sum2[key] += 1<<pos;
        }
    }

if(lim % 2 == 0) lim++;
for(i=lim;i<=num;i=i+2)
    {
    key = ( i - 3 ) >>6;
    pos = (( i - 3 )>>1) & 31;

    k = (sum2[key]>>pos ) & 1;
    if(k==1) continue;

    sum1[cnp]=i;   cnp++;
    }
}
