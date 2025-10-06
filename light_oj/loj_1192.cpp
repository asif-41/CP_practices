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
int m;
scanf("%d",&m);
printf("Case %d: ",q);

int s[2*m];
int i,j,k,one,num;

for(i=0;i<2*m;i++) scanf("%d",&s[i]);

num=-1;
for(i=0;i<2*m;i++)
    {
    k=s[i];
    s[i]=s[i]-num - 1;
    num=k;
    }

//for(i=0;i<2*m;i++) printf("%d ",s[i]);
//printf("\n");


for(i=0;i<33;i++)
    {
    k=0;
    for(j=0;j<2*m;j++)
        {
        k += s[j] % 2;
        s[j] /= 2;
        }
    if(k % 2 != 0) break;
    }

if(k % 2 == 0) printf("Alice\n");
else printf("Bob\n");

}
return 0;
}
