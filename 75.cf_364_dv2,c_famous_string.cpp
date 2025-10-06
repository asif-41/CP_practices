//http://codeforces.com/contest/701/problem/C
#include <stdio.h>

int count(char str[],int n);
int first_end(char str[],int n,int cnt);

int main()
{
freopen("input.txt","r",stdin);
int n; scanf("%d",&n);
char str[n]; scanf("%s",&str);

int var1,var2,i,j,k,cnt,fst_en;
cnt=count(str,n);   fst_en=first_end(str,n,cnt);    k=n-fst_en;

int ct[130],cn,ans=100000000;

for(i=0;i<130;i++) ct[i]=0;
for(i=0;i<fst_en;i++) ct[str[i]]++;

j=0;
for(i=0;i<k;i++)
    {
    var1=fst_en+i;
    ct[str[var1]]++;

    for(;j<var1;j++)
        {
        if(ct[str[j]]==1) break;
        ct[str[j]]--;
        }
    cn=var1+1-j;
    if(cn<ans) ans=cn;
    }
printf("%d\n",ans);

return 0;
}

int count(char str[],int n)
{
int i,k=0,diff[130];
for(i=0;i<130;i++) diff[i]=0;
for(i=0;i<n;i++)
    {
    diff[str[i]]++;
    if(diff[str[i]]==1) k++;
    }
return k;
}
int first_end(char str[],int n,int cnt)
{
int i,k=0,diff[130];
for(i=0;i<130;i++) diff[i]=0;
for(i=0;i<n;i++)
    {
    diff[str[i]]++;
    if(diff[str[i]]==1) k++;
    if(k==cnt) break;
    }
return i;
}
