#include <stdio.h>

long long int sum[51],pow2[51];
long long int find_sum(long long int x,long long int p);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

long long int n,ques,r;
scanf("%lld %lld",&n,&ques);

sum[0]=0; pow2[0]=1;
for(r=1;r<=50;r++) { pow2[r]=pow2[r-1]*2; sum[r]=pow2[r]-1; }

for(r=1;r<=ques;r++)
    {
    long long int left,right,ans;
    scanf("%lld %lld",&left,&right);

    ans=find_sum(right,n)-find_sum(left-1,n);
    printf("%lld\n",ans);
    }
return 0;
}

long long int find_sum(long long int x,long long int p)
{
if(x == pow2[p-1]) return sum[p];
else if(x > pow2[p-1]) return sum[p]+find_sum(x-pow2[p-1],p-1);
else return find_sum(x,p-1);
}
