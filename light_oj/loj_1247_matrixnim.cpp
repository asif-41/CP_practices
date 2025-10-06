#include<bits/stdc++.h>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
int m,n,num;
scanf("%d %d",&m,&n);
printf("Case %d: ",q);

int s[m];
int i,j,k,one;

one=0;
for(i=0;i<m;i++)
    {
    k=0;
    for(j=0;j<n;j++)
        {
        scanf("%d",&num);
        k+=num;
        }
    s[i]=k;
    }

for(i=0;i<33;i++)
    {
    k=0;
    for(j=0;j<m;j++)
        {
        k += s[j] % 2;
        s[j] /= 2;
        }

    if(k % 2 != 0) break;
    }

if(k % 2 != 0) printf("Alice\n");
else printf("Bob\n");
}
return 0;
}
