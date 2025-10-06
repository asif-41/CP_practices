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
int n;
scanf("%d",&n);
printf("Case %d: ",q);

int s[n];
int i,j,k;

j=0;
for(i=0;i<n;i++)
    {
    scanf("%d",&s[i]);
    if(s[i]==1) j++;
    }

if(j == n )
    {
    if(n % 2 == 0) printf("Alice\n");
    else printf("Bob\n");
    continue;
    }

for(i=0;i<33;i++)
    {
    k=0;
    for(j=0;j<n;j++)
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
