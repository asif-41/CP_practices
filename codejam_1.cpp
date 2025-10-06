#include <stdio.h>
#include <string.h>

int main()
{
freopen("input.txt","r",stdin);

long long int p,q;

scanf("%lld",&q);
for(p=0;p<q;p++)
    {
    long long int i,k=1,high,shoot=0;
    long long int len,t_dam=0,ans=0;
    long long int dam[35];

    char str[35];
    scanf("%lld",&high);    scanf("%s",&str);
    len=strlen(str);

    //finding damages
    for(i=0;i<len;i++)
        {
        if(str[i]=='C') { k=k*2; dam[i]=0; }
        else if(str[i]=='S') { t_dam=t_dam+k; dam[i]=k; shoot++; }
        }
    //for(i=0;i<len;i++) printf("step: %lld dam: %lld\n",i+1,dam[i]);
    //printf("%lld\n",t_dam);

    if(high>=t_dam) ans=0;
    else if(shoot > high) ans=-1;
    else
        {
        for(i=len-2;i>=0;i--)
            {
            if(str[i]=='C' && str[i+1]=='S' && i<len-1)
                {
                ans++;
                str[i]=83; str[i+1]=67;
                dam[i]=dam[i+1]/2;
                dam[i+1]=0;
                t_dam=t_dam-dam[i];
                i=i+2;

                if(t_dam<=high) break;
                }
            }
        }

    if(ans==-1) printf("Case #%lld: IMPOSSIBLE\n",p+1);
    else printf("Case #%lld: %lld\n",p+1,ans);

    }
return 0;
}
