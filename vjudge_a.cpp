#include <bits/stdc++.h>
using namespace std;

int m(int a,int b);
int bin_max(int i,int len,int num);

int main()
{
freopen("input.txt","r",stdin);
//freopen("output.txt","w",stdout);

int i,j,k;
int n,q;
scanf("%d %d",&n,&q);

int ara[n],dis_ara[n],max[n][n];
int keycn[100005],cnt=0;
for(i=0;i<100005;i++) keycn[i]=1;

for(i=0;i<n;i++)
    {
    scanf("%d",&ara[i]);
    max[i][i]=ara[i];

    keycn[ara[i]]++;
    if(leycn[ara[i]]==2) { dis_ara[cnt]=ara[i]; cnt++; }
    }
j=n/cnt + 1;
int key[cnt][j];

for(i=0;i<n;i++) { key[ara[i]][keycn[ara[i]]]=n+5; keycn[ara[i]]++; }

int st,len;
for(st=0;st<n;st++)
    {
    for(len=2;len+st<=n;len++)
        {
        k=st+len-1;
        max[st][k]=m(max[st][k-1],ara[k]);
        }
    }
for(i=0;i<q;i++)
    {
    int left,right,a,b;
    scanf("%d %d",&left,&right);

    left--; right--;
    k=max[left][right];
    a=bin_max(k,keycn[k],right+1);
    b=bin_max(k,keycn[k],left);
    printf("%d\n",a-b);
    }
return 0;
}

int m(int a,int b);
{
if(a>=b) return a;
else return b;
}

int bin_max(int i,int len,int num)
{
int start=0,end=len,mid;

for(;;)
    {
    mid=(start+end)/2;

    if(num >= key[i][mid] && num < key[i][mid+1]) break;
    else if(num > key[i][mid]) start=mid;
    else end=mid;
    }
return mid;
}
