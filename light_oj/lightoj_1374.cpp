#include <bits/stdc++.h>
using namespace std;

int main()
{
int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
int n,nope=0;
scanf("%d",&n);

int i,k1,k2,av[n],pg[n];
for(i=0;i<n;i++)
    {
    scanf("%d",&pg[i]);
    av[i]=0;

    if(pg[i]>n-1) nope=1;
    }
if(nope==1) { printf("Case %d: no\n",q); continue; }

for(i=0;i<n;i++)
    {

    k1=pg[i];
    k2=n-1-pg[i];

    if(av[k1]==0) { av[k1]=1; continue; }
    else if(av[k2]==0) { av[k2]=1; continue; }
    else { nope=1; break; }
    }

if(nope==1) printf("Case %d: no\n",q);
else printf("Case %d: yes\n",q);

}
return 0;
}
