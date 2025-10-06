//http://codeforces.com/contest/808/problem/C
#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);
//freopen("output2.txt","w",stdout);

int n,w;
scanf("%d %d",&n,&w);

int i,fil[n],vol[n],vol_p[n],pos[150][150],ps[150],k=0;
for(i=0;i<150;i++) ps[i]=0;
for(i=0;i<n;i++) {
                 scanf("%d",&vol[i]);     vol_p[i]=vol[i];
                 fil[i]=(vol[i]+1)/2;     pos[vol[i]][ps[vol[i]]]=i;
                 k=k+fil[i];              ps[vol[i]]++;
                 }
sort(vol_p,vol_p+n);

if(k>w) { printf("-1\n"); return 0; }

int rem,var,v,t;
rem=w-k; v=rem/n;
//printf("%d %d\n",rem,v);

for(i=0;i<n;i++)
    {
    if(v==0) break;
    var=fil[i];    fil[i]=var+v;
    if(fil[i]>vol[i]) { t=vol[i]-var; fil[i]=vol[i]; rem=rem-t; }
    else rem=rem-v;
    }
//clear

for(i=n-1;i>=0,rem!=0;i--)
    {
    t=vol_p[i]- fil[pos[vol_p[i]][ps[vol_p[i]]-1]];

    if(rem<=t) {
    fil[pos[vol_p[i]][ps[vol_p[i]]-1]]=fil[pos[vol_p[i]][ps[vol_p[i]]-1]]+rem;
    rem=0;
               }
    else { fil[pos[vol_p[i]][ps[vol_p[i]]-1]]=vol_p[i];
           rem=rem-t; }
    ps[vol_p[i]]--;

    if(rem==0) break;
    }

if(rem>0) { printf("-1\n"); return 0; }

for(i=0;i<n-1;i++) printf("%d ",fil[i]);
printf("%d\n",fil[n-1]);
return 0;
}
