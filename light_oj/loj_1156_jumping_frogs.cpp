#include <bits/stdc++.h>
using namespace std;

int check(int start,int end,int st[]);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
int stn,len;
scanf("%d %d",&stn,&len);

if(stn==0) { printf("Case %d: %d\n",q,len); continue; }

char a,b;
int i,ss[stn+2],bs[stn+2];

ss[0]=0; bs[0]=2;
for(i=1;i<=stn;i++)
    {
    cin >> a >> b >> ss[i];
    if(a=='B') bs[i]=2;
    else bs[i]=1;
    }
ss[i]=len; bs[i]=2; stn+=2;

int st,end,ans=-1;
st=0;

for(i=1;i<stn;i++)
    {
    if(bs[i]==2)
        {
        ans=max(check(st,i,ss),ans);
        st=i;
        }
    }

printf("Case %d: %d\n",q,ans);
}
return 0;
}

int check(int start,int end,int st[])
{
int i,j,k,minus,pk,dm=-1,cnt;

cnt=end-start+1;

if(cnt % 2 == 0) minus=2;
else minus=1;

pk=start;
for(i=start+2;i<end;i=i+2)
    {
    k=st[i]-st[pk];
    if(dm<k) dm=k;
    pk=i;
    }
k=st[end]-st[pk];
if(dm<k) dm=k;

pk=end;
for(i=end-minus;i>start;i=i-2)
    {
    k=st[pk]-st[i];
    if(dm<k) dm=k;
    pk=i;
    }
k=st[pk]-st[start];
if(dm<k) dm=k;
return dm;
}
