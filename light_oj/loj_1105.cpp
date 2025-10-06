#include <bits/stdc++.h>

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int p,q,sfib[45];

sfib[0]=0; sfib[1]=1;
for(p=2;p<45;p++) sfib[p]=sfib[p-1]+sfib[p-2];
for(p=1;p<45;p++) sfib[p]=sfib[p]+sfib[p-1];

scanf("%d",&q);
for(p=1;p<=q;p++)
{
int n,i,j,k,dig=0,dv,ans[45];
scanf("%d",&n);

for(i=0;i<45;i++) ans[i]=0;

k=0;
for(j=44;j>=0;j--)
    {
    if(n==0) { if(dig==0) dig=1; break; }
    else if(n==1) { if(dig==0) dig=1; ans[dig-1]=1; break; }
    else if(n==2) { if(dig==0) dig=2; ans[dig-2]=1; ans[dig-1]=0; break; }
    else if(n>sfib[j])
        {
        if(dig==0) dig=j+1;
        ans[dig-j-1]=1,ans[dig-j]=0;
        n=n % (sfib[j] + 1);
        }
    }

printf("Case %d: ",p);
for(i=0;i<dig;i++) printf("%d",ans[i]);
printf("\n");
}
return 0;
}
