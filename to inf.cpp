#include <bits/stdc++.h>
long long int sum_cnt[6500005];

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

long long int i,j,k;
for(i=1;i<6500005;i++)
    {
    for(j=i;j<=6500005;j=j+i) sum_cnt[j]++;
    }
for(i=1;i<6500005;i++) sum_cnt[i] = sum_cnt[i]+sum_cnt[i-1];

long long int ques,end,start,mid,pos,ans;

scanf("%lld",&ques);
for(i=0;i<ques;i++)
    {
    scanf("%lld",&pos);

    end=6500004; start=1;
    for(;;)
        {
        mid=(start+end)/2;

        //printf("strt: %lld mid: %lld end: %lld\n",sum_cnt[start],sum_cnt[mid],sum_cnt[end]);

        if(pos==sum_cnt[mid]) { ans=mid; break; }
        else if(pos>sum_cnt[mid] && pos<sum_cnt[mid+1]) { ans=mid+1; break; }
        else if(pos>sum_cnt[mid]) start=mid;
        else if(pos<sum_cnt[mid]) end=mid;
        }
    printf("%lld\n",ans);
    }

return 0;
}
