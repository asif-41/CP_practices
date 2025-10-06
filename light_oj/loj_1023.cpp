#include<bits/stdc++.h>
using namespace std;

int k=0;
int ara[120][5];
int fact[]={1,1,2,6,24,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100};

void permute(int num)
{
if(num==2)
    {
    sort(ara[k]+3,ara[k]+5);
    ara[k+1][3]=ara[k][4];
    ara[k+1][4]=ara[k][3];
    k=k+2;
    }
else
    {
    for(int i=0;i<num;i++)
        {
        for(int p=0;p<fact[num-1];p++) { swap(ara[k+p][5-num],ara[k+p][5-num+i]); sort(ara[k+p]+6-num,ara[k+p]+5); }
        permute(num-1);
        }
    }
}

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int n=5,j,i;
for(j=0;j<120;j++) { for(i=0;i<n;i++) ara[j][i]=i; }
permute(n);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
int len,line;
scanf("%d %d",&len,&line);

printf("Case %d:\n",q);
char str[len];
for(i=65,j=0;j<len;j++,i++) str[j]=i;
str[len]='\0';

if(line>fact[len]) line=fact[len];

int p,k=str[len-1]-4;
for(i=0;i<line;i++)
    {
    for(j=len-1,p=4;j>=0,p>=0;j--,p--)
        {
        str[j]=ara[i][p]+k;
        }
    printf("%s\n",str);
    }

}

return 0;
}
