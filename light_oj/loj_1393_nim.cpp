#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vc;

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

vc q[m+1];
int sp[m+n-1],max=0,p1=0,p2=0;
int i,j,k,p;

for(i=0;i<m+n-1;i++) sp[i]=0;
for(i=0;i<m;i++)
    {
    for(j=0;j<n;j++)
        {
        scanf("%d",&num);
        k=m-i+n-j-2;

        if(k % 2 != 0)
            {
            q[sp[k]].push_back(num);
            sp[k]++;
            if(sp[k]>max) max=sp[k];
            }
        }
    }

for(i=0;i<max;i++)
    {
    printf("swipe %d:\n",i+1);
       for(j=0;j<q[i].size();j++)
            {
            printf("%d ",q[i][j]);
            }
        printf("\n");
    }

for(i=0;i<max;i++)
    {

        k=0;
        for(j=0;j<q[i].size();j++) k ^= q[i][j];

        if(k != 0) p1++;
        else p2++;
    }

if(p1 % 2 != 0) printf("win\n");
else printf("lose\n");

}
return 0;
}
