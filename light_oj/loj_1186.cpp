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
scanf("%d",&m);
printf("Case %d: ",q);

int s[m];
int i,j,k;

for(i=0;i<m;i++) scanf("%d",&s[i]);
for(i=0;i<m;i++)
    {
        scanf("%d",&num);

    s[i]=num-1-s[i];
    }

//for(i=0;i<m;i++) printf("%d ",s[i]);
//printf("\n");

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

if(k % 2 != 0) printf("white wins\n");
else printf("black wins\n");
}
return 0;
}
